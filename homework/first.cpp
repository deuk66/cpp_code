#include <iostream>  // 標準輸入輸出標頭檔 (std::cin, std::cout)
#include <cstdlib>   // 標準工具函式庫 (system)
#include <iomanip>   // 格式化輸出標頭檔 (如 setw, setprecision)
#include <windows.h> // Windows API 控制標頭檔
#include <fstream>   // 檔案讀寫標頭檔
#include <ctime>     // 時間相關函式庫
#include <conio.h>   // 主機板控制台輸入輸出 (如 _getch)
#include <cmath>     // 數學函式庫 (如 pow, sqrt)
#include <string>

#define mypi 3.14    // 自訂巨集常數：圓周率 mypi 為 3.14

// 宣告函式原形 (告訴編譯器後面有這兩個函式)
void show_title();   // 顯示標題與個人資訊的函式
void f01();          // 選項 [1] 對應要執行的函式
void f02();
void f03();
void f04();
void f05();
void f07();
void f08();


int main() {
    system("chcp 65001");
    // 定義主選單字串陣列，記錄每一個選項的名稱
    std::string menuItem[] = {
        "[1]基本輸入與輸出1",
        "[2]基本輸入與輸出2",
        "[3]運算式與運算子2",
        "[4]遞增運算子遞增運算子",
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
        system("cls");      // 清空主機板畫面 (Clear Screen)

        std::cout<<"-----------------------------"<<std::endl;

        // 計算 menuItem 陣列中的元素個數 (總 byte 數 / 單一元素 byte 數)
        int arrLength = sizeof(menuItem) / sizeof(menuItem[0]);

        // 透過迴圈依序印出選單名稱
        for (i = 0; i < arrLength; i++) {
            std::cout<<menuItem[i] <<std::endl;
        }

        std::cout<<"請輸入：";
        std::cin >> selMenu; // 讀取使用者輸入的數字

        // 根據使用者輸入的選項選擇執行動作
        switch (selMenu) {
            case 1:
                f01(); // 輸入 1 時執行 f01() 函式
                break;
            case 2:
                f02();
                break;
            case 3:
                f03();
                break;
            case 4:
                f04();
                break;
            case 5:
                f05();
                break;
            case 7:
                f07();
                break;
            case 8:
                f08();
                break;
            
        }

        std::cout<<"\n";
        system("pause"); // 暫停程式，顯示「請按任意鍵繼續...」讓使用者看清結果
    }
}

#define maxv 999 // 巨集定義：代表最大值 999

// 選項 [1] 的具體功能實作
void f01(){
	std::cout<<"班級:綜二愛 座號:11 姓名:謝秉和\n";
	int aa=5,bb;
	aa*=5+2;
	std::cout<<aa<<std::endl;
	std::cout<<"----------------1 ------------------\n";
	std::cout<<"hint:%x 16進制 %o 8進制 %d %i 10進制 %c 字元\n";
	int x=21;
	int y=021;
	int z=0x0d;
	float qe=1.62e-19,q;
	float pi=3.141596;
	char a='a',A='A';
	int k=2147483647;
	char b1=0b10011001;
	unsigned char b2=0b10011001;
	printf("[1]x=(%%d)%d=(%%o)%o=(%%x)%x\n",x,x,x);
	printf("   y=(%%d)%d=(%%o)%o=(%%x)%x\n",y,y,y);
	printf("   z=(%%d)%d=(%%o)%o=(%%x)%x\n",z,z,z);
	printf("[2]pi=(%%f)%f=(%%5.3f)%5.3f=(%%e)%e\n",pi,pi,pi);
	printf("   qe=(%%f)%f=(%%e)%e=(%%5.2e)%5.2e\n",qe,qe,qe);
	printf("[3]2147483647+1=%d\n",k+1);
	printf("[4]a(ascii)=(%%x)%xH=(%%d)%d=(%%c)%c\n",a,a,a);
	printf("[5]'A'=(%%d)%d,'q'=(%%d)%d,'0'=(%%d)%d\n",'A','q','0');
	printf("   a-A=(%%d)%d,'q'-'A'=(%%d)%d=(%%c)%c\n",a-A,'q'-'A','q'-'A');
	printf("[6](char)    0b10011001=(%%d)%d=(%%x)%x\n",b1,b1);
	printf("   (unsigned) 0b10011001=(%%d)%d=(%%x)%x\n",b2,b2);
	std::cout<<"----------------2 ------------------\n";
	printf("[7]sizeof(x)=%d\n",sizeof(x));
	printf("[8]sizeof(qe)=%d\n",sizeof(qe));
	printf("[9]sizeof('a')=%d\n",sizeof('a'));
	printf("[a]sizeof(\"A\")=%d\n",sizeof("A"));
	printf("[b]sizeof(\"AB\")=%d\n",sizeof("AB"));
}
void f02(){
	std::cout<<"-----------1 ------------------\n";
	std::cout<<"輸出格式練習\n";
	int a=123;
	printf("a=(%%d)%d=(%%f)%f\n",a,a);
	printf("   123456789\n");//對齊輸出的位置用
	printf("[1]%5d(%%5d)\n",a);//預設靠右
	printf("[2]%-5d(%%-5d)\n",a);//-5代表共五位，-代表靠左
	printf("[3]%05d(%%05d)\n",a);//05代表五位，不足補0
	//2
	float b=1.563;
	printf("[4]b=1.563=(%%f)%f=(%%d)%d\n",b,b);
	printf("[5]b=1.563=(%%2.1f)%2.1f\n",b);//共2位，小數1位
	printf("[6]b=1.563=(%%6.2f)%6.2f\n",b);//共6位，小數2位
	printf("[7]b=1.563=(%%5.3f)%5.3f\n",b);//共5位，小數3位
	//3
	float c=12345.163;
	printf("[9]c=12345.163=(%%f)%f=(%%d)%d\n",c,c);
	printf("[a]c=12345.163=(%%2.1f)%2.1f\n",c);//最少2位，小數1位
	printf("[b]c=12345.163=(%%6.2f)%6.2f\n",c);//最少6位，小數2位
	printf("[c]c=12345.163=(%%.3f)%.3f\n",c);//不限，小數3位
}
void f03(){
    std::cout<<"班級: 綜二愛 座號:11 姓名:謝秉和"<<std::endl;
    std::cout<<"----------------1 ------------------\n";
    std::cout<<"整數=整數/整數 浮點數=浮點數/整數\n";
    printf("\t\t%%d\t%%f\n");
    printf("[1]3/2\t\t%d\t%f\n",3/2,3/2);       //整數可以相除，但無法轉成浮點數
    printf("[2]3/2.0\t%d\t%f\n",3/2.0,3/2.0);   //雖然可以3/2.0，但是浮點數也不能在printf()轉成int
    printf("   1/3.0\t%d\t%f\n",(int)(1/3.0),1/3.0);
    printf("[3]sizeof(3-1.f)=%d\n",sizeof(3-1.f));//佔用的記憶體量
    printf("   sizeof(3-1.)=%d\n",sizeof(3-1.));
    std::cout<<"[4](std::cout)3/2="<<3/2<<",(std::cout)3/2.0="<<3/2.0<<std::endl;//std::cout就沒有問題
    std::cout<<"----------------1 ------------------\n";
    std::cout<<"位元運算 關係運算\n";               
    int b1=3,b2=5,b3=-12;
    std::cout<<"[5]b1|b2="<<(b1|b2)<<std::endl;//or運算
    std::cout<<"[6]b1&b2="<<(b1&b2)<<std::endl;//and運算
    std::cout<<"[7]b1<<1="<<(b1<<1)<<std::endl;//左移運算(*2)
    std::cout<<"[8]b3>>2="<<(b3>>2)<<std::endl;//右移運算(/2)
    std::cout<<"[9]b1>b2 && b2>b3 ="<<(b1>b2 && b2>b3)<<std::endl;  //'>'表a大於b，如為true則回傳true，&&表布林運算and
    std::cout<<"[a]b1>b2 || b2>b3 ="<<(b1>b2 || b2>b3)<<std::endl;  //||表布林運算or
    std::cout<<"[b]~b1+b1^b2="<<( ~b1+b1^b2)<<std::endl;            //'~'表not運算，'^'表XOR運算
    std::cout<<"[c]~b1<<b1^b2="<<( ~b1<<b1^b2)<<std::endl;
    std::cout<<"[d]1+2*5^4<<3="<<(1+2*5^4<<3)<<std::endl;           //各種運算優先級比較
    std::cout<<"[e]2<<2+4%6-2 = "<<(2<<2+4%6-2)<<std::endl;
    std::cout<<"[f](14%(3^2)+2&-1)="<<(14%(3^2)+2&-1)<<std::endl;
    //std::cout<<3.2%2<<std::endl;                              這個會錯誤
    std::cout<<"----------------2------------------"<<std::endl;
    int x=0x10,y=10,z=010;
    printf("[0]%-10s%6c%6c%6c\n"," ",'x','y','z');                  //%6c表每個輸出皆佔6格
    printf("[0]%-10s%6d%6d%6d\n"," ",x,y,z);                        //%6d也是，但是int化
    x+=y+=z;//x=x+(y+=z)
    printf("[1]%-10s%6d%6d%6d\n","x+=y+=z",x,y,z);
    z+=x+=y;
    printf("[2]%-10s%6d%6d%6d\n","x+=y+=z",x,y,z);
    //判斷?true:false
    std::cout<<"scores=";
    std::cin>>x;
    if(x>60)
        printf("及格\n");
    else
        printf("不及格\n");
    printf("scores=");
    scanf("%d",&x);
    printf("%s\n",x>60?"及格":"不及格");
    x=8,y=0,z=2;
    z=x<0?y:x>0?1:3;
    printf("[3]%-10s%6d%6d%6d\n","z=x<0?y:x>0?1:3",x,y,z);
}
void f04() {
    int k = 3;
    std::cout<<"k="<<k++<<std::endl;//一頓操作但是在輸出上看起來只是一直指定k值
    std::cout<<"k="<<k<<std::endl;
    k=3;
    k++;
    std::cout<<"k="<<k<<std::endl;      
    k=3;
    std::cout<<"++k="<<++k<<std::endl;
    std::cout<<"k++="<<k++<<std::endl;
    std::cout<<"k="<<k<<std::endl;
    float m=3.2;
    std::cout<<m++<<std::endl;
    std::cout<<++m<<std::endl;
    int x=8,y=0,z=2;
    printf("[0]%-10s%4c%4c%4c\n", " ",'x','y','z'); //在s前面隔10格，用%4c來隔開各個char的間距
    printf("[0]%-10s%4d%4d%4d\n", " ",x,y,z);       
    y=x++;
    printf("[1]%-10s%4d%4d%4d\n", "y=x++",x,y,z);   //展示y=x++的結果
    x=8,y=0,z=2;
    x=x++;
    printf("[2]%-10s%4d%4d%4d\n", "x=x++",x,y,z,"\n");   //重新把xyz設定好再進行x=x++


    x=8,y=0,z=2;
    x=x+++2;
    printf("[3]%-10s%4d%4d%4d\n", "x=x+++2",x,y,z);     //== "x=(x++)+2"
    x=8,y=0,z=2;
    y=x+++2;
    printf("[4]%-10s%4d%4d%4d\n", "y=x+++2",x,y,z);     //== "y=(x++)+2"
    x=8,y=0,z=2;
    y=x+++x;
    printf("[5]%-10s%4d%4d%4d\n", "y=x+++x",x,y,z);     //== "y=(x++)+x"
    x=8,y=0,z=2;
    x=x+++x;
    printf("[6]%-10s%4d%4d%4d\n", "x=x+++x",x,y,z);     
    x=8,y=0,z=2;
    y=(x++)+x;
    printf("[7]%-10s%4d%4d%4d\n", "y=(x++)+x",x,y,z);   //加上括號的結果和沒有的相同(因為運算子權重順序相同)
    x=8,y=0,z=2;
    y=x+(++x);
    printf("[8]%-10s%4d%4d%4d\n", "y=x+(++x)",x,y,z);
    x=8,y=0,z=2;
    y=x+++z++;
    printf("[9]%-10s%4d%4d%4d\n", "y=x+++z++",x,y,z);   // == "y=(x++)+(z++)"
    x=8,y=0,z=2;
    y=x--+x;
    printf("[A]%-10s%4d%4d%4d\n", "y=x--+x",x,y,z);     //== "y=(x--)+x"
    printf("\n\n");
    //3
    x=3,y=2,z=1;
    printf("[0]%-10s%4d%4d%4d\n", " ",x,y,z);
    printf("a=%s=%d,x=%d,y=%d,z=%d\n" , "(x*=(++y))%(++z)", (x*=(++y))%(++z),x,y,z);
    x=3,y=2,z=1;
    printf("a=%s=%d,x=%d,y=%d,z=%d\n" , "(x*=(++y))*(++z)", (x*=(++y))*(++z),x,y,z);
    x=3,y=2,z=1;
    printf("a=%s=%d,x=%d,y=%d,z=%d\n" , "(x*=(++y))%(++z)", (x*=(++y))%(++z),x,y,z);
    x=3,y=2,z=1;
    printf("a=%s=%d,x=%d,y=%d,z=%d\n" , "(x*=(++y))*(++z)", (x*=(++y))*(++z),x,y,z);
}
#define PI 3.14159
void f05() {
    enum dir {x, y, z = 10};            //x=0,y=1,z=10
    const int DAY = 24;                 //一天24小時
    double area = 3 * 3 * PI;           //9*pi (r=3)
    enum dir b = x;
    printf("一天有%d小時\n", DAY);
    printf("圓面積為:%.5lf\n", area);
    printf("b = %d\ty = %d\tz=%d\n", b, y,z);
    enum States { Run = 1, Stop, Pause = 3, Exit }; //判斷機 run=1,stop=2,pause=3,exit=4
    States StateMachine = Pause;
    int Command = 0;
    std::cin >> Command;                        //command裝指令
    if (Command == 1) StateMachine = Stop;      //如果command==1則machine是stop
    if (Command == 2 && StateMachine == Pause)  //如果是2且正pause則run
        StateMachine = Run;                     
    if (Command == 3 || StateMachine == Stop)   //如果是3且stop則exit
        StateMachine = Exit;
    std::cout<<StateMachine;
}

void f07() {
	int A[]= {2,0,1,8,11,5};
	//計算陣列個數
	int n=sizeof(A)/sizeof(int);//n=24/4=6
	int i,j,k,tmp,ch=0,c=0;
	//初始值
	for(i=0; i<n; i++)
		printf("\t%d",A[i]);
	std::cout<<std::endl;
	std::cout<<"1.-------泡沫排序法------------------------------\n";
	for(i=1; i<n; i++) {
		for(j=0; j<n-i; j++) {
			if(A[j] > A[j+1] ) {
				//變數交換 大數往前 小數往後
				tmp = A[j];
				A[j] = A[j+1];
				A[j+1] = tmp;
				ch++;
			}
		}
		//輸出比較結果
		std::cout<<++c<<"\t";
		for(k=0; k<n; k++)
			printf("%d\t",A[k]);
		std::cout<<std::endl;
	}
	std::cout<<"\t-----------------------------------------\n";

	std::cout<<"次數 = "<<c<<",交換次數="<<ch<<std::endl;
	std::cout<<"請輸入資料筆數:";
	int N=1;
	std::cin>>N;
	std::cout<<"泡沫排序法比較次數:"<<N*(N-1)/2<<"次"<<std::endl;

	std::cout<<"2.-------選擇排序法------------------------------\n";
	int min;
	int B[]= {41,33,17,80,61,5,55};
	c=0,ch=0;
	//計算陣列個數
	n=sizeof(B)/sizeof(int) ;
	//初始值
	for(i=0; i<n; i++)
		printf("\t%d",B[i]);
	std::cout<<std::endl;
	for(i=0; i<n; i++) {
		min=i;
		for(j=i+1; j<n; j++) {
			//找出最小數
			if(B[min] > B[j] )
				min=j;
			c++;
		}
		//最小值與未排序數列第一個值交換
		tmp=B[min];
		B[min]=B[i];
		B[i]=tmp;
		//輸出結果
		for(j=0; j<n; j++)
			printf("\t%d",B[j]);
		printf("\n");
	}
	std::cout<<"次數 = "<<c<<std::endl;
	std::cout<<"請輸入資料筆數:";
	std::cin>>N;
	std::cout<<"選擇排序法比較次數:"<<N*(N-1)/2<<"次"<<std::endl;
}

void f08() {
	int x=89,y=6,z=4;
	std::cout<<"[1]x y z變數記憶體位址 "<<&x<<"\t"<<&y<<"\t"<<&z<<std::endl;
	std::cout<<"[2]x y z變數位址 取值\t"<<*&x<<"\t"<<*&y<<"\t"<<*&z<<std::endl;
	int* p1;
	p1=&x;
	y=*p1;
	std::cout<<"[3]p1="<<&p1<<"\t *p1="<<*p1<<std::endl;
	std::cout<<"[4]p1="<<p1<<"\t *p1="<<*p1<<std::endl;
	std::cout<<"[5]x="<<x<<"\ty="<<y<<"\tz="<<z<<std::endl;
	int *p2;
	p2=&z;
	*p2=3;
	std::cout<<"[4]p2="<<p2<<"\t *p2="<<*p2<<std::endl;
	std::cout<<"[5]x="<<x<<"\ty="<<y<<"\tz="<<z<<std::endl;
	int* p3,p4;
	p3=p1;
	p4=x;
	printf("[6]p3位址=%p,*p3=%d\n", p3,*p3);
	printf("[7]p4位址=%x,p4=%d\n",&p4,p4);
	printf("[8]sizeof(p1)=%d Bytes,sizeof(*p1)=%d Bytes\n",sizeof(p1),sizeof(*p1));
	//int* p3,p4; *p3指標運算 p4為整數
	//int *p3,*p4;較好的宣告
	std::cout<<"-----------------------------------------\n";
	int a[9]= {10,20,30,40,50,60,70,80,90};
	int *pa=a;
	int *pb=&a[3];
	printf("[1]pa= %p = &a[0]= %p :*pa=%d=a[0]=%d\n",pa,&a[0],*pa,a[0]);
	printf("[2]pb= %x =&a[3]= %x :*pb=%d=a[3]=%d\n",pb,&a[3],*pb,a[3]);
	printf("[3]*(pb+2)=%d=a[3+2]=%d,*pb+2=%d\n",*(pb+2),a[3+2],*pb+2);
	printf("[4]pb-pa=%d,&a[3]-&a[0]=%d\n",pb-pa,&a[3]-&a[0]);
	std::cout<<"[5]練習:請以pb指標的方式計算a[0]的結果\n";
	std::cout<<" a[0]="<<*(pb-3)<<std::endl;
	std::cout<<"[6]練習:請以pb指標的方式計算a[3]+a[7]的結果\n";
	std::cout<<" a[3]+a[7]="<<*pb+*(pb+4)<<std::endl;
	std::cout<<"[7]練習:請以pa指標的方式，以迴圈列出a陣列值的結果\n";
	//n為陣列長度
	int n=sizeof(a)/sizeof(a[0]);
	for(int i=0;i<n;i++)
		printf("a[%d]=%d ",i,*(pa+i));
	std::cout<<std::endl;
	std::cout<<"-----------------------------------------\n";
	int v;
	v=++*pa;//++(*pa)
	printf("[1]v=++*pa=%d,a[0] = %d, a[1] = %d, *pa = %d\n",v,a[0],a[1],*pa);
	v=*pa++;//(*pa++)
	printf("[2]v=*pa++=%d,a[0] = %d, a[1] = %d, *pa = %d\n",v,a[0],a[1],*pa);
	v=*++pa;//*(++pa)
	printf("[3]v=*++pa=%d,a[0] = %d, a[1] = %d, *pa = %d\n",v,a[0],a[1],*pa);
}
