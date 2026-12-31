#include <iostream>  // 標準輸入輸出標頭檔 (cin, cout)
#include <cstdlib>   // 標準工具函式庫 (system)
#include <iomanip>   // 格式化輸出標頭檔 (如 setw, setprecision)
#include <windows.h> // Windows API 控制標頭檔
#include <fstream>   // 檔案讀寫標頭檔
#include <ctime>     // 時間相關函式庫
#include <conio.h>   // 主機板控制台輸入輸出 (如 _getch)
#include <cmath>     // 數學函式庫 (如 pow, sqrt)

#define mypi 3.14    // 自訂巨集常數：圓周率 mypi 為 3.14
using namespace std;

// 宣告函式原形 (告訴編譯器後面有這兩個函式)
void show_title();   // 顯示標題與個人資訊的函式
void f09();          // 選項 [1] 對應要執行的函式

int main() {
    // 定義主選單字串陣列，記錄每一個選項的名稱
    string menuItem[] = {
        "[1]基本輸入與輸出1",
        "[2]基本輸入與輸出2",
        "[3]運算式與運算子2",
        "[4]遞增運算子",
        "[5]列舉",
        "[6]迴圈與陣列",
        "[7]字串與字元",
        "[8]遞迴",
        "[9]類別"
    };

    int i, num;
    int selMenu = 99; // 儲存使用者輸入的選單編號（預設為 99 啟動迴圈）

    // 無窮迴圈選單系統：只要 selMenu 不等於 0，就持續運作
    while (selMenu != 0) {
        system("chcp 950"); // 設定 Windows 主機板編碼為繁體中文 (Big5)
        system("cls");      // 清空主機板畫面 (Clear Screen)

        cout << "-----------------------------" << endl;

        // 計算 menuItem 陣列中的元素個數 (總 byte 數 / 單一元素 byte 數)
        int arrLength = sizeof(menuItem) / sizeof(menuItem[0]);

        // 透過迴圈依序印出選單名稱
        for (i = 0; i < arrLength; i++) {
            cout << menuItem[i] << endl;
        }

        cout << "請輸入：";
        cin >> selMenu; // 讀取使用者輸入的數字

        // 根據使用者輸入的選項選擇執行動作
        switch (selMenu) {
            case 1:
                f09(); // 輸入 1 時執行 f01() 函式
                break;
            // 未來可持續補充 case 2, case 3 ... 等
        }

        cout << "\n";
        system("pause"); // 暫停程式，顯示「請按任意鍵繼續...」讓使用者看清結果
    }
}

#define maxv 999 // 巨集定義：代表最大值 999

// 顯示個人抬頭與資訊的函式
void show_title() {
    cout << "-----------------------------" << endl;
    cout << "---    班級 32 魯夫    ---\n";
    cout << "-----------------------------" << endl;
}

// 選項 [1] 的具體功能實作
void f01() {
    show_title(); // 先印出個人標題
    // 此處可寫入選項 [1] 要測試或執行的邏輯程式碼
}
void f09() {
    cout << "------------------------------------\n";
    int bk[3][4] = {0,1,2,3,11,12,13,14,21,22,23,24};
    cout << "陣列指標\n";
    int (*p)[4] = bk;
    cout<<"[1]&bk[0][0] ="<<&bk[0][0]<<endl;
    cout<<"[2]*p = "<<*p<<endl;// 第0列位址=&bk[0][0]
    cout<<"[3]*(p+2) = "<<*(p+2)<<",&bk[2][0]="<<&bk[2][0]<<endl;
    cout<<"[4]**(p+1) = "<<**(p+1)<<endl;//bk[1][0]
    cout<<"[5]*(*(p+1)+2) = "<<*(*(p+1)+2)<<endl;//bk[1][2]
    cout<<"[6]bk[1][2] = "<<bk[1][2]<<endl;
    cout<<"[7]bk[1][2] = "<<bk[1][2]<<endl;
    cout<<"[7]練習:請以指標p的方式計算陣列值 3+13+22 的結果\n";
    cout<<"   *(*(p)+3)+*(*(p+1)+2)+(**(p+1))*2="<<*(*(p)+3)+*(*(p+1)+2)+(**(p+1))*2 << endl;
    cout<<"----------------------------------------\n";
    cout<<"指標陣列\n";
    int xx=1,yy[4]={2,4,6,5},zz[4]={3,7,9,5};
    int *pc[3]= {&xx,yy,&zz[1]};
    cout<<"[1]xx="<<*pc[0]<<endl;
    cout<<"[2]yy[1]="<<yy[1]<<",*(pc[1]+1)="<<*(pc[1]+1)<<endl;
    cout<<"[3]yy[2]+1="<<yy[2]+1<<",*(pc[1]+2)+1="<<*(pc[1]+2)+1<<endl;
    cout<<"[4]zz[2]*2="<<zz[2]*2<<",*(pc[2]+1)*2="<<*(pc[2]+1)*2<<endl;
    cout<<"[5]練習:請以指標pc的方式計算陣列值 xx+yy[1]+zz[2] 的結果\n";
    cout<<"    *pc[0]+*(pc[1]+1)+*(pc[2]+1)="<<*pc[0]+*(pc[1]+1)+*(pc[2]+1)<<endl;
    cout<<"----------------------------------------\n";
    int aa[]= {1,2,3,4,5};
    int *ptr=aa;
    cout<<"[6]練習:請以指標ptr，顯示陣列a所有值\n";
    for(int i=0; i<5; i++)
        printf("aa[%d]=%3d ",i,*(ptr+i));
    printf("\n");
    *(ptr++)+=100;
    *(++ptr)+=100;
    for(int i=0; i<5; i++)
        printf("aa[%d]=%3d ", i,aa[i]);
    cout<<endl;
}
void f10(){
	string A="A";
	printf("[1]'A'=%d,\"A\"=%d,\"ABC\"= %d A=%d\n",sizeof('A'),sizeof("A"),sizeof(A));
	char s1[] = "Hello";
	printf("[2]sizeof(%s)=%d != strlen(%s)=%d\n",s1,sizeof(s1),s1,strlen(s1));
	A="macdonald";
	printf("[3]sizeof(\"macdonald\")=%d,sizeof(A)=%d\n",sizeof("macdonald"),sizeof(A));
	cout<<sizeof("獵")<<endl;
	cout<<"-------------------------------------\n";}	
	//c1是字元陣列，顯示字串可能會出現亂碼，因為最後沒有結束符'\0' 
	//'\0' 結尾的字元陣列才是字串
	char c1[] = { 'h', 'a', 'p', 'p' , 'y' };
	char c2[] = { 'h', 'a', 'p', 'p', 'y', '\0'};
	char c3[]="happy";
	char* s="happy";
	//c語言中，字元陣列=字串， %c->*s輸出字元，%s->s會輸出字串
	printf("[1]c1 = %s,sizeof(c1)=%d,strlen(c1)=%d\n", c1,sizeof(c1),strlen(c1));
    printf("[2]c2 = %s,sizeof(c2)=%d,strlen(c2)=%d\n", c2,sizeof(c2),strlen(c2));
    printf("[3]c3 = %s,sizeof(c3)=%d,strlen(c3)=%d\n", c3,sizeof(c3),strlen(c3));
    printf("[4]s  = %s,sizeof(s)=%d,*s=%c,(s+1)=%s,(s+1)=%c\n",s,sizeof(s),*s,(s+1),*(s+1));
    // 字串會以 '\0' 作為結束點，所以只會輸出 '\0' 前面的內容
    char c4[] = {'h','a','p','p','y','\0','b','i','r','t','h','d','a','y','\0'};
    s=&c4[6];
    printf("[5]c4 = %s,sizeof(c4)=%d,strlen(c4)=%d\n",c4,sizeof(c4),strlen(c4));
    printf("[6]c4[2] = %c,%d,sizeof(c4[2])=%d\n",c4[2],c4[2],sizeof(c4[2]));
    printf("[7]s  = %s,(s+3)=%s,*(s+5)=%c\n",s,(s+3),*(s+5));
    printf("[8]試用指標s 顯示出 ayt \n");
    printf("%c%c%c\n",*(s+6),*(s+7),*(s+3));
    cout<<"--------------------------------\n";
    char s2[]="0123456789";
    char *pc=s2;
    char *pc2;
    pc2=&s2[5];
    //cpp，*pc輸出字元，pc會輸出字串
    cout<<"[1]sizeof(s2)="<<sizeof(s2)<<endl;
    cout<<"[2]*(pc+2)="<<*(pc+2)<<endl;
    cout<<"[3]pc+2="<<pc+2<<endl;
    cout<<"[4]*pc2="<<*pc2<<endl;
    cout<<"[5]pc2="<<pc2<<endl;
    cout<<"[6]試用指標pc顯示出 8，指標pc2顯示出9"<<endl;
    cout<<*(pc+8)<<"+"<<*(pc2+4)<<"="<<(*(pc+8)-'0')+(*(pc2+4)-'0')<<endl;
    cout<<"[7]試用指標pc顯示出 789，指標pc2顯示出2"<<endl;
    cout<<*(pc+7)<<*(pc+8)<<*(pc+9)<<*(pc2-3)<<endl;
}

