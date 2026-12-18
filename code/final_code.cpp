#include <iostream>
#include <cmath>
using namespace std;
//hàm đan xen: ghi theo hàng, đọc theo cột
void danxen(const int data[], int r, int c, int ketqua[]){
    int a[3][4];
    int dem=0;
    //lưu dữ liệu vào bảng theo hàng
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            a[i][j]=data[dem];
            dem++;
        }
    }
    //đọc dữ liệu theo cột 
    dem=0;
    for (int j=0;j<c;j++){
        for(int i=0;i<r;i++){
            ketqua[dem]=a[i][j];
            dem++;
        }
    }
}

void giaidanxen(const int data[], int r, int c, int ketqua[]){
    int a[3][4];
    int dem=0;
    //lưu dữ liệu vào bảng theo cột
    for(int j=0;j<c;j++){
        for(int i=0;i<r;i++){
            a[i][j]=data[dem];
            dem++;
        }
    }
    //đọc dữ liệu theo hàng
    dem=0;
    for (int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            ketqua[dem]=a[i][j];
            dem++;
        }
    }
}
int main(){
    const int r=3;
    const int c=4;
    const int n=r*c;
    int data[n], phat[n], thu[n], ketqua[n];
    int vitriloi[n];
    int soloi=0;
    //tạo dữ liệu gốc từ 1 đến 12
    for (int i=0;i<n;i++){
        data[i]=i+1;
    }
    cout<<"1. Du lieu goc: ";
    for(int i=0;i<n;i++){
        cout<<data[i]<<" ";
    }
    cout<<endl;
    //đan xen dữ liệu: là chuỗi dữ liệu phát đi theo cột
    danxen(data,r,c,phat);
    cout<<"2. Du lieu phat di: ";
    for(int i=0;i<n;i++){
        cout<<phat[i]<<" ";
    }
    cout<<endl;
    // sao chép chuỗi phát theo cột ở trên sang chuỗi thu
    for (int i=0;i<n;i++){
    thu[i]=phat[i];
    //ví dụ chuỗi lỗi cụm ở 4-6: nghĩa là lỗi ở vị trí 4,5,6 trong chuỗi thu theo cột
    }
    for(int i=3;i<6;i++){
        thu[i]=-1;
    }
    cout<<"3. Du lieu nhan duoc sau khi bi loi cum: ";
    for(int i=0;i<n;i++){
        cout<<thu[i]<<" ";
    }
    cout<<endl;
    //phần giải đan xen: thu là phần dữ liệu nhận được sau khi phát đi và bị lỗi cụm
    //r là hàng, c là cột, kết quả là dữ liệu sau khi đã dùng hàm giaidanxen
    giaidanxen(thu,r,c,ketqua);
    cout<<"4. Du lieu sau khi giai dan xen: ";
    for (int i=0;i<n;i++){
        cout<<ketqua[i]<<" ";
    }
    cout<<endl;
    //so sánh với data gốc để tìm vị trí lỗi trong mảng
    for (int i=0;i<n;i++){
        if(ketqua[i] !=data[i]){
            vitriloi[soloi]=i+1;
            soloi++;
        }
    }
    //in ra vị trí lỗi 
    cout<<"5. Vi tri loi sau khi giai dan xen: ";
    for(int i=0;i<soloi;i++){
        cout<<vitriloi[i]<<" ";
    }
    cout<<endl;
    //tính khoảng cách giữa các vị trí lỗi
    cout<<"6. Khoang cach giua cac vi tri loi: ";
    for(int i=1;i<soloi;i++){
        int khoangcach=vitriloi[i]-vitriloi[i-1];
        cout<<khoangcach<<" ";
    }
    return 0;
}