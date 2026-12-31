#include <iostream>
#include <string.h>
#include <cmath>
#include <string>
#include <iomanip>
#include <vector>
// #include <cstdlib>

void f01(),f02(),f03(),f04(),f05(),f06(),f07(),f08(),f09(),f10(),f11(),f12(),f13(),f14();

using voidfunc = void (*)();

int main() {
    // 定義主選單字串陣列，記錄每一個選項的名稱
    std::string menuItem[] = {
        "[1]輸入兩個數字xy，列出xy之間的總和",
        "[2]輸入數字，輸出回文",
        "[3]輸入m n，輸出mxn 的九九乘法表",
        "[4]進制轉換",
        "[5]找出質數150~300",
        "[6]輸入5個數，找出max min ave sum",
        "[7]氣泡排序法",
        "[8]陣列與指標",
        "[9]",
        "[10]",
        "[11]",
        "[12]",
        "[13]"
    };
    int i, num;
    int selMenu = 99; // 儲存使用者輸入的選單編號（預設為 99 啟動迴圈）
    std::vector<voidfunc> functions={f01, f02, f03, f04, f05, f06, f07, f08, f09, f10, f11,f12,f13,f14};

    // 無窮迴圈選單系統：只要 selMenu 不等於 0，就持續運作
    while (selMenu != 0) {
        std::system("clear");      // 清空畫面

        std::cout << "-----------------------------" << std::endl;
        std::cout << "---   綜高三愛 11 謝秉和  ---" << std::endl;
        std::cout << "-----------------------------" << std::endl;

        // 計算 menuItem 陣列中的元素個數 (總 byte 數 / 單一元素 byte 數)
        int arrLength = sizeof(menuItem) / sizeof(menuItem[0]);

        // 透過迴圈依序印出選單名稱
        for (i = 0; i < arrLength; i++) {
            std::cout << menuItem[i] << std::endl;
        }

        std::cout << "請輸入：";
        std::cin >> selMenu; // 讀取使用者輸入的數字
        if(selMenu>=20||selMenu<=0){
            break;
        }
        // 根據使用者輸入的選項選擇執行動作
        for (int i = 0; i < functions.size(); i++) {
            if (i + 1 == selMenu) {
                functions[i]();
                break;
            }
        }
        std::cout << std::endl;
        std::cin.ignore(1024, '\n');
        std::cin.get(); // 暫停程式，顯示「請按任意鍵繼續...」讓使用者看清結果
    }
}

void f01() {
    int m, n, tmp, sum = 0;
    printf("Enter two numbers:");
    scanf("%d %d", &m, &n);
    if (m >= n) {
        tmp = m;
        m = n;
        n = tmp;
    }
    for (int i = m; i <= n; i++)
        sum += i;
    printf("The sum is:%d\n", sum);
}

void f02() {
    int a, b;
    printf("Enter the numbers:");
    scanf("%d", &a);
    b = (a % 10) * 100;
    b += ((a / 10) % 10) * 10;
    b += (a / 100);
    printf("Out:%d\n", b);

    int len;
    char str[1000];
    printf("Enter the numbers:");
    scanf("%s", str);
    len = strlen(str);
    printf("Out:");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
}

void f03() {
    int m, n;
    printf("Enter two numbers:");
    scanf("%d %d", &m, &n);
    for (int a = m; a <= n; a++) {
        for (int b = 1; b <= n; b++)
            printf("%d*%d=%2d ", a, b, a * b);
        printf("\n");
    }
    printf("\n");
}

void f04() {
    char h[17] = "0123456789ABCDEF";
    int a, b, count;
    char ansHex[4], ansBin[8];
    printf("Enter the numbers(10):");
    scanf("%d", &a);
    b = a;
    printf("the HEX value is %x\n", a);
    
    count = 0;
    while (a > 0) {
        ansHex[count] = h[a % 16];
        a = a / 16;
        count++;
    }
    printf("the HEX value is ");
    for (int i = count - 1; i >= 0; i--)
        printf("%c", ansHex[i]);
    printf("\n");

    count = 0;
    a = b;
    while (a > 0) {
        ansBin[count] = h[a % 2];
        a = a / 2;
        count++;
    }
    printf("the BINARY value is ");
    for (int i = count - 1; i >= 0; i--) {
        printf("%c", ansBin[i]);
    }
    printf("\n");
}

void f05() {
    int c = 0;
    for (int i = 150; i <= 300; i++) {
        int isPrime = 1;
        for (int j = 2; j <= sqrt(i); j++)
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        if (isPrime) {
            printf("%d ", i);
            if (++c % 5 == 0) printf("\n");
        }
    }
    printf("\n");
}

void f06() {
    int num[5];
    int i, max, min, sum = 0;
    printf("Enter the 5 numbers:");
    max = 0;
    min = 9999;
    for (i = 0; i < 5; i++) {
        scanf("%d", &num[i]);
        if (num[i] > max)
            max = num[i];
        if (num[i] < min)
            min = num[i];
        sum += num[i];
    }
    printf("The maximal number is:%d\n", max);
    printf("The minimal number is:%d\n", min);
    printf("The sum number is:%d\n", sum);
    printf("The ave number is:%f\n", sum / 5.0);
}

void f07() {
    int A[] = {2, 0, 1, 8, 11, 5};
    int n = sizeof(A) / sizeof(int);
    int i, j, k, tmp, ch = 0, c = 0;
    for (i = 0; i < n; i++)
        printf("\t%d", A[i]);
    std::cout << std::endl;
    std::cout << "1.-------泡沫排序法------------------------------\n";
    for (i = 1; i < n; i++) {
        for (j = 0; j < n - i; j++) {
            if (A[j] > A[j + 1]) {
                tmp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = tmp;
                ch++;
            }
        }
        std::cout << ++c << "\t";
        for (k = 0; k < n; k++)
            printf("%d\t", A[k]);
        std::cout << std::endl;
    }
    std::cout << "\t-----------------------------------------\n";

    std::cout << "次數 = " << c << ",交換次數=" << ch << std::endl;
    std::cout << "請輸入資料筆數:";
    int N = 1;
    std::cin >> N;
    std::cout << "泡沫排序法比較次數:" << N * (N - 1) / 2 << "次" << std::endl;

    std::cout << "2.-------選擇排序法------------------------------\n";
    int min;
    int B[] = {41, 33, 17, 80, 61, 5, 55};
    c = 0, ch = 0;
    n = sizeof(B) / sizeof(int);
    for (i = 0; i < n; i++)
        printf("\t%d", B[i]);
    std::cout << std::endl;
    for (i = 0; i < n; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (B[min] > B[j])
                min = j;
            c++;
        }
        tmp = B[min];
        B[min] = B[i];
        B[i] = tmp;
        for (j = 0; j < n; j++)
            printf("\t%d", B[j]);
        printf("\n");
    }
    std::cout << "次數 = " << c << std::endl;
    std::cout << "請輸入資料筆數:";
    std::cin >> N;
    std::cout << "選擇排序法比較次數:" << N * (N - 1) / 2 << "次" << std::endl;
}

void f08() {
    int x = 89, y = 6, z = 4;
    std::cout << "\n\n[1]x y z變數記憶體位址 " << &x << "\t" << &y << "\t" << &z << std::endl;
    std::cout << "[2]x y z變數位址 取值\t" << *&x << "\t" << *&y << "\t" << *&z << std::endl;
    int* p1;
    p1 = &x;
    y = *p1;
    std::cout << "[3]p1=" << &p1 << "\t *p1=" << *p1 << std::endl;
    std::cout << "[4]p1=" << p1 << "\t *p1=" << *p1 << std::endl;
    std::cout << "[5]x=" << x << "\ty=" << y << "\tz=" << z << std::endl;
    int *p2;
    p2 = &z;
    *p2 = 3;
    std::cout << "[4]p2=" << p2 << "\t *p2=" << *p2 << std::endl;
    std::cout << "[5]x=" << x << "\ty=" << y << "\tz=" << z << std::endl;
    int* p3, p4;
    p3 = p1;
    p4 = x;
    printf("[6]p3位址=%p,*p3=%d\n", p3, *p3);
    printf("[7]p4位址=%x,p4=%d\n", &p4, p4);
    printf("[8]sizeof(p1)=%lu Bytes,sizeof(*p1)=%lu Bytes\n", sizeof(p1), sizeof(*p1));

    std::cout << "-----------------------------------------\n";
    int a[9] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int *pa = a;
    int *pb = &a[3];
    printf("[1]pa= %p = &a[0]= %p :*pa=%d=a[0]=%d\n", pa, &a[0], *pa, a[0]);
    printf("[2]pb= %p =&a[3]= %p :*pb=%d=a[3]=%d\n", pb, &a[3], *pb, a[3]);
    printf("[3]*(pb+2)=%d=a[3+2]=%d,*pb+2=%d\n", *(pb + 2), a[3 + 2], *pb + 2);
    printf("[4]pb-pa=%ld,&a[3]-&a[0]=%ld\n", pb - pa, &a[3] - &a[0]);
    std::cout << "[5]以pb指標的方式計算a[0]的結果\n";
    std::cout << " a[0]=" << *(pb - 3) << std::endl;
    std::cout << "[6]以pb指標的方式計算a[3]+a[7]的結果\n";
    std::cout << " a[3]+a[7]=" << *pb + *(pb + 4) << std::endl;
    std::cout << "[7]以pa指標的方式，以迴圈列出a陣列值的結果\n";
    int n = sizeof(a) / sizeof(a[0]);
    for (int i = 0; i < n; i++)
        printf("a[%d]=%d ", i, *(pa + i));
    std::cout << std::endl;
    std::cout << "-----------------------------------------\n";
    int v;
    v = ++*pa;
    printf("[1]v=++*pa=%d,a[0] = %d, a[1] = %d, *pa = %d\n", v, a[0], a[1], *pa);
    v = *pa++;
    printf("[2]v=*pa++=%d,a[0] = %d, a[1] = %d, *pa = %d\n", v, a[0], a[1], *pa);
    v = *++pa;
    printf("[3]v=*++pa=%d,a[0] = %d, a[1] = %d, *pa = %d\n", v, a[0], a[1], *pa);
}

void f09() {
    std::cout << "------------------------\n";
    int bk[3][4] = {0, 1, 2, 3, 11, 12, 13, 14, 21, 22, 23, 24};
    std::cout << "陣列指標\n";
    
    int (*p)[4] = bk;
    std::cout << "[1]&bk[0][0] = " << &bk[0][0] << std::endl;
    std::cout << "[2]*p = " << *p << std::endl;
    std::cout << "[3]*(p+2) = " << *(p + 2) << ",&bk[2][0]=" << &bk[2][0] << std::endl;
    std::cout << "[4]**(p+1) = " << **(p + 1) << std::endl;
    std::cout << "[5]*(*(p+1)+2) = " << *(*(p + 1) + 2) << ";\n";
    std::cout << "[6]bk[1][2] = " << bk[1][2] << std::endl;
    std::cout << "[7]bk[1][2] = " << bk[1][2] << std::endl;
    std::cout << "[8]練習:請以指標p的方式計算陣列值 3+13+22 的結果\n";
    std::cout << "*(" << *p + 3 << ")+*(" << p[1] + 2 << ")+*(" << p[2] + 1 << ")=" << *(*p + 3) + *(p[1] + 2) + *(p[2] + 1) << std::endl;
    std::cout << "------------------------\n";
    std::cout << "指標陣列\n";
    
    int xx = 1, yy[4] = {2, 4, 6, 5}, zz[4] = {3, 7, 9, 5};
    int *pc[3] = {&xx, yy, &zz[1]};
    std::cout << "[1]xx=" << *pc[0] << std::endl;
    std::cout << "[2]yy[1]=" << yy[1] << ",*(pc[1]+1)=" << *(pc[1] + 1) << std::endl;
    std::cout << "[3]yy[2]+1=" << yy[2] + 1 << ",*(pc[1]+2)+1=" << *(pc[1] + 2) + 1 << std::endl;
    std::cout << "[4]zz[2]*2=" << zz[2] * 2 << ",*(pc[2]+1)*2=" << *(pc[2] + 1) * 2 << std::endl;
    std::cout << "[5]練習:請以指標pc的方式計算陣列值 xx+yy[1]+zz[2] 的結果\n";
    std::cout << "   *pc[0]+*(" << pc[1] + 1 << ")+*(" << pc[2] + 1 << ")=" << *pc[0] + *(pc[1] + 1) + *(pc[2] + 1) << std::endl;
    std::cout << "------------------------\n";
    
    int aa[] = {1, 2, 3, 4, 5};
    int *ptr = aa;
    std::cout << "[6]練習:請以指標ptr，顯示陣列a所有值\n";
    for (int i = 0; i < 5; i++)
        printf("aa[%d]=%3d ", i, aa[i]);
    printf("\n");
    
    *(ptr) += 100;
    *(++ptr) += 100;
    for (int i = 0; i < 5; i++)
        printf("aa[%d]=%3d ", i, aa[i]);
    std::cout << std::endl;
}

void f10() {
    std::string A = "A";
    printf("[1]'A'=%lu,\"A\"=%lu,\"ABC\"= %lu A=%lu\n", sizeof('A'), sizeof("A"), sizeof("ABC"), sizeof(A));
    
    char s1[] = "Hello";
    printf("[2]sizeof(s1)=%lu != strlen(s1)=%lu\n", sizeof(s1), strlen(s1));
    
    A = "macdonald";
    printf("[3]sizeof(\"macdonald\")=%lu,sizeof(A)=%lu\n", sizeof("macdonald"), sizeof(A));
    std::cout << sizeof("猿") << std::endl;
    std::cout << "------------------------\n";
    
    char c1[] = {'h', 'a', 'p', 'p', 'y'};
    char c2[] = {'h', 'a', 'p', 'p', 'y', '\0'};
    char c3[] = "happy";
    
    printf("[1]c1 = %s,sizeof(c1)=%lu,strlen(c1)=%lu\n", c1, sizeof(c1), strlen(c1));
    printf("[2]c2 = %s,sizeof(c2)=%lu,strlen(c2)=%lu\n", c2, sizeof(c2), strlen(c2));
    printf("[3]c3 = %s,sizeof(c3)=%lu,strlen(c3)=%lu\n", c3, sizeof(c3), strlen(c3));
    
    char c4[] = {'h', 'a', 'p', 'p', 'y', '\0', 'b', 'i', 'r', 't', 'h', 'd', 'a', 'y', '\0'};
    printf("[5]c4 = %s,sizeof(c4)=%lu,strlen(c4)=%lu\n", c4, sizeof(c4), strlen(c4));
    printf("[6]c4[2] = %c = %d,sizeof(c4[2])=%lu\n", c4[2], c4[2], sizeof(c4[2]));
    
    printf("[8]試用指標s 顯示出 ayt \n");
    std::cout << "------------------------\n";

    char s2[] = "0123456789";
    char *pc = s2;
    char *pc2;
    pc2 = &s2[5];
    
    std::cout << "[1]sizeof(s2)=" << sizeof(s2) << std::endl;
    std::cout << "[2]*(pc+2)=" << *(pc + 2) << std::endl;
    std::cout << "[3]pc+2=" << pc + 2 << std::endl;
    std::cout << "[4]*pc2=" << *pc2 << std::endl;
    std::cout << "[5]pc2=" << pc2 << std::endl;
    
    std::cout << "[6]試用指標pc顯示出 8，指標pc2顯示出9\n";
    std::cout << *(pc + 8) << "+" << *(pc2 + 4) << "=" << *(pc + 8) - '0' + *(pc2 + 4) - '0' << std::endl;
    std::cout << "[7]試用指標pc顯示出 789，指標pc2顯示出2\n";
    std::cout << pc + 7 << *(pc + 2) << std::endl;
}

void f11() {

    //二維陣列與陣列指標搭配
    char data[3][20] = {"How are you?", "I am fine", "See you later"};
    char (*x)[20]; // 宣告陣列指標，指向每列20字元的二維陣列
    x = data;      // 將二維陣列的起始位址賦值給x
    
    // *(x+1) 代表第 1 列（"I am fine"），+ 5 移動到該列第 5 個字元 ('f')
    printf("[1]%s %c\n", (*(x+1) + 5), *(*(x+1) + 5));
    
    printf("[2]練習:請以指標方式印出data的內容\n");
    printf("%s\n%s\n%s\n", *x, *(x+1), *(x+2));
    
    printf("[3]練習:請以指標方式印出later you? I\n");
    printf("%s %s %c\n", *(x+2)+8, *(x+0)+7, **(x+1));
    std::cout<<"-------------------------------------"<<std::endl;
    
    //索引對應
    int TotalSteps = 5;
    int Count = 0;
    char StepName[9][4] = {"拖","脫","洗","沖","蓋","泡","送"};
    int Select[5] = {3,1,5,4,6};
    
    for (Count = 0; Count < TotalSteps; Count+=1) {
        std::cout << StepName[Select[Count]];
    }
    std::cout<<std::endl;
    
    printf("[4]練習:請以指標 p 印出結果\n");
    int *p = Select; //p指向整數陣列Select
    for (Count = 0; Count < TotalSteps; Count+=1) {
        std::cout << StepName[*(p + Count)]; // 透過指標位移取得對應索引
    }
    std::cout<<std::endl;
    
    char (*y)[4];
    printf("[5]練習:請以陣列指標 y 印出[4]的結果\n");
    y = StepName; //y指向StepName
    for (Count = 0; Count < TotalSteps; Count+=1)
        printf("%s", y[Select[Count]]);
    std::cout<<std::endl;
    std::cout<<"-------------------------------------\n";
    
    //指標陣列、字串特性（記憶體連續）
    char s1[] = "Make";
    char s2[] = {'F','a','k','e','r','\0'};
    char *s3 = "Win Again";
    char s4 = 'g';
    
    char *xx[4] = {s1, s2, &s3[4], &s4};// xx 是指標陣列
    
    printf("[1]%p %p %p\n", s1, s2, s3);
    printf("[2]%p %p %p\n", xx[0], xx[1], xx[2]);
    printf("[3]%s %s %s %c\n", s1, s2, s3, s4);
    
    // &s4 是單一字元，用%s印出會一直往後讀取直到遇到 '\0'（因為陣列的記憶體位址會連續）
    printf("[4]%s %s %s %s\n", s1, s2, &s3[4], &s4);
    
    printf("[5]%c %c %c %c\n", *s1, *s2, *s3, s4);
    printf("[6]%s %s %s %c\n", xx[0], xx[1], xx[2], *xx[3]);
    printf("[7]%c %c %c %s\n", *xx[0], *xx[1], *xx[2], xx[3]);
    
    printf("[8]練習:請以指標xx 印出 k r Again gg\n");
    printf("%c %c %s %c%c\n", *(xx[0]+2), *(xx[1]+4), xx[2], *xx[3], *xx[3]);
    
    //參考(Reference)
    int n = 6;
    std::cout << "n = " << n << std::endl;
    
    int &g = n;   //g是n的參考（相當於別名、綽號），對g操作會直接反應在n上
    int *k = &n;  //k是指標，指向n
    
    g++;          // n 的值變為 7
    printf("[5]n=%x,g=%x,k=%x\n", &n, &g, k); // 兩者的記憶體位址相同
    printf("[6]n=%d,g=%d,k=%d\n", n, g, *k);
    
    (*k)++;       //指標解參考
    printf("[7]n=%d,g=%d,k=%d\n", n, g, *k);
}

//f12部份

//重載(Overload)函式
/*指定多個相同名稱的函式
多載可以根據函式的類型和引數數目來提供不同的執行方式*/

// ---函數多載---
// 函數名稱相同但「參數型態或數量不同」，C++ 會自動判斷要呼叫哪一個

//三角形面積
float Area(float bottom, float height) {
    return bottom * height / 2;
}

// 圓形面積（名稱一樣，但只接收一個 double 參數）
double Area(double r) {
    return 3.14 * r * r;
}

// ---參數傳遞的三種方式 ---
//傳值：只複製數值，函式內的修改不會影響到原本變數
void swap(int a, int b) {
    int tmp = a;
    a = b;
    b = tmp;
}

//傳址：傳入變數的記憶體位址，用指標修改原變數
void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

//傳參考：傳入參考(reference)，直接修改原變數
void swapr(int &a, int &b) {
    int tmp = a;
    a = b;
    b = tmp;
}

void bvar(float a, float *b, double &c) {
    a++;    // 只有函式內變大，外面不變
    (*b)++; // 透過指標找到原位址讓它加1
    c++;    // 直接讓c加1
}

void f12() {
    float a, b;
    
    // typedef 資料型態別名 例'double' to 'gg'
    typedef double gg;
    gg c, area;
    
    std::cout << "input a b c: ";
    scanf("%f%f%lf", &a, &b, &c);
    
    // 呼叫多載函數
    area = Area(a, b);
    std::cout << "三角形面積 = " << area << std::endl;
    area = Area(c); // 自動對應參數為double的Area
    std::cout << "圓形面積 = " << area << std::endl;
    std::cout << "--------------------------" << std::endl;
    
    int x, y, sum;
    x = (int)a;
    y = (int)b;
    
    std::cout << "[1]傳值 call by value" << std::endl;
    std::cout << " 執行前 (x,y)=" << x << "," << y << std::endl;
    swap(x, y); // x和y的值不會被交換
    std::cout << " 執行後 (x,y)=" << x << "," << y << std::endl;
    
    std::cout << "[2]傳址 call by pointer" << std::endl;
    std::cout << " 執行前 (x,y)=" << x << "," << y << std::endl;
    swap(&x, &y); //傳入記憶體位址，值會交換
    std::cout << " 執行後 (x,y)=" << x << "," << y << std::endl;
    
    std::cout << "[3]傳參考 call by reference" << std::endl;
    std::cout << " 執行前 (x,y)=" << x << "," << y << std::endl;
    swapr(x, y); //傳參考，值被重新換回來
    std::cout << " 執行後 (x,y)=" << x << "," << y << std::endl;
    
    std::cout << "[4]傳值 傳址 傳參考\n";
    printf(" 執行前 a=%.1f b=%.1f c=%.1f\n", a, b, c);
    bvar(a, &b, c); // a傳值不變，b 傳址改變，c 傳參考改變
    printf(" 執行後 a=%.1f b=%.1f c=%.1f\n", a, b, c);
    
    //參考
    int &g = x; //相當於 g 是x的另一個名字（參考）
    g++;        // g加1，x也會跟著加1
    printf("[5]&g=%p, &x=%p, g=%d, x=%d", &g, &x, g, x); //記憶體位址會完全相同
}
//f12部份


//f13的部份

void rnd(int [],int val);
/*四種宣告方式是一樣的
  陣列 陣列長度
void rnd(int data[9],int val);
void rnd(int [],int);
void rnd(int*,int);
void rnd(int *ap,int val);
*/
//函式內改變陣列內容，來源陣列也跟著改變
void rnd(int *x,int n) {

    for(int i=0; i<n; i++) {
        x[i]=rand()%9+5;
    }
}
//new所新增的東西會在記憶體空間heap裡面
int* rnd() {
    int *r=new int[5];
    srand((unsigned)time(NULL));
    printf("*rnd函數內：\n r位址%p\n",r);
    for(int i=0; i<5; ++i) {
        r[i] = rand()%20+6;//(0 ~ 19) +6
        printf("%d ",r[i]);
    }
    return r;
}

void foo() {
    static int cnt=0;
    printf("%2d",++cnt);
}

int fibn(int n, std::string prefix = "", bool isLast = true) {
    std::cout << prefix;

    if (!prefix.empty()) {//印出縮排符
        std::cout << (isLast ? "└── " : "├── ");
    }
    std::cout << "fib[" << n << "]" << std::endl;

    if (n == 0 || n == 1) {
        return 1;
    }

    // 準備傳給下一層的前綴空白或直線
    std::string nextPrefix = prefix + (prefix.empty() ? "" : (isLast ? "    " : "│   "));
    
    // 先呼叫左邊，再呼叫右邊(一個給last一個不給)
    int left = fibn(n - 1, nextPrefix + " ", false);
    int right = fibn(n - 2, nextPrefix + " ", true);
    
    return left + right;
}
void f13() {
    srand(time(NULL)); // 初始化亂數種子
    int a[6]= {9,1,3};
    std::cout<<"[1]輸出初始值\n";
    int n;
    for(int i=0; i<6; i++)
        printf("%3d",a[i]);
    std::cout<<std::endl;
    
    // 陣列長度=sizeof(arr)/sizeof(arr[0])
    n=sizeof(a)/sizeof(int);
    rnd(a,n); // 傳入陣列與長度呼叫函數處理陣列
    
    std::cout<<"[2]輸出亂數值\n";
    for(int i=0; i<n; i++)
        printf("%3d",a[i]);
    std::cout<<std::endl;
    
    std::cout<<"[3]函數回傳陣列\n";
    int *ptr;
    ptr=rnd(); // 呼叫另一個多載的 rnd() 函數，接收其回傳指標
    printf("\n 主程式：\n ptr位址%p\n",ptr);
    for(int i=0; i<5; i++)
        printf("r[%d]=%2d=%2d\n",i,*(ptr+i),ptr[i]); // 透過指標走訪印出資料
        
    std::cout<<"--------------------------"<<std::endl;
    std::cout<<"[4]靜態宣告"<<std::endl;
    for(int x=0; x<5; x++)
        foo(); // 重複呼叫 foo()，觀察 static 變數的累積變化
    std::cout<<std::endl;
    
    std::cout<<"--------------------------"<<std::endl;
    std::cout<<"費氏數列fib(n)=fib(n-1)+fib(n-2),n>=2"<<std::endl;
    int fib[100],fn;
    fib[0]=1; // 費氏數列起始值
    fib[1]=1;
    std::cout<<"請輸入n：";
    std::cin>>n;
    
    std::cout<<"[5]直接解（迴圈迭代法）"<<std::endl;
    for(int i=2; i<=n; i++) {
        fib[i] = fib[i-1] + fib[i-2]; // 累加計算前兩項
    }
    for(int i=0; i<=n; i++) {
        std::cout<<std::setw(4)<<fib[i]; // 格式化輸出陣列內容
    }
    std::cout<<std::endl;

    std::cout<<"[6]遞迴解"<<std::endl;
    fn=fibn(n); // 呼叫遞迴函數計算第 n 項
    std::cout<<std::endl;
    std::cout<<"fib["<<n<<"]="<<fn;
}
//f13部份

// 定義結構student，並用typedef設定別名為stugg
typedef struct student {
    char *name;
    int id;         
    float height;
    float weight;
    float bmi;

    // C++ 結構內可以宣告成員函式，此處用來計算 BMI
    void calbmi() {
        float h = height / 100; // 將公分換算為公尺
        bmi = weight / (h * h); // 計算BMI
    }
} stugg;

void f14() {
    std::cout << "--------------------" << std::endl;
    std::cout << "--- 班級 32 魯夫 ---" << std::endl;
    std::cout << "--------------------" << std::endl;
    
    // 宣告student的指標,陣列型態
    struct student *ptr, sa[10], sb[20]; 
    
    size_t i = 10, *pi, m, n, p, a, b, c, d, e, f, g;
    
    // 使用 sizeof計算不同資料型態與變數的記憶體大小
    m = sizeof(int);      
    n = sizeof(char); 
    p = sizeof(int *);   
    a = sizeof(sa);       // 整個結構陣列 sa 的大小 (10 個 student 結構)
    b = sizeof(sb[19]);   // 結構陣列 sb 單一元素的大小
    c = sizeof(ptr);      // 結構指標的大小（指標和位址都是8 byte）
    d = sizeof(i);
    e = sizeof(&i);       // 變數 i 位址大小（同指標8 byte）
    f = sizeof(pi);       // 同結構指標
    g = sizeof(student);  // 單個student 結構的大小
    
    std::cout << "----結構sizeof()------" << std::endl;
    printf("[1]m=%zu n=%zu p=%zu a=%zu b=%zu\n", m, n, p, a, b);
    printf("[2]c=%zu d=%zu e=%zu f=%zu g=%zu\n", c, d, e, f, g);
    std::cout << "--------------------" << std::endl;
    
    // 陣列 stu 裝入3位學生的資料
    student stu[3] = {
        {"john", 1, 170, 80.5, 0},
        {"Mary", 2, 158.5, 46, 0},
        {"Shi", 3, 170, 80, 0}
    };
    
    std::cout << "陣列寫法stu[i].height、指標寫法(stu+i)->weight、取值運算寫法(*(stu+i)).bmi" << std::endl;
    for (int i = 0; i < 3; i++) {
        stu[i].calbmi(); // 個別呼叫每個結構體的成員函式計算BMI
        std::cout << std::left << std::setw(6) << stu[i].name
                  << std::left << std::setw(6) << stu[i].id
                  << std::left << std::setw(6) << stu[i].height
                  << std::right << std::setw(10) << stu[i].weight
                  << std::right << std::setw(10) << (stu + i)->bmi << std::endl;
    }
    
    stugg *p1, *p2;
    p1 = stu; // 將指標 p1 指向結構陣列的起始
    std::cout << "結構指標：->指標運算子" << std::endl;
    std::cout << "[3]p1->name=" << p1->name << std::endl;
    
    std::cout << "[4]練習->：請用 p1->, 輸出john 的name id bmi" << std::endl;
    std::cout << std::left << std::setw(6) << p1->name
              << std::left << std::setw(6) << p1->id
              << std::right << std::setw(10) << p1->bmi << std::endl;
         
    p2 = stu + 1; // p2 指向 stu[1] (Mary)
    std::cout << "[5]練習->：往回找 (p2 - 1), 輸出John 的name id bmi" << std::endl;
    std::cout << std::left << std::setw(6) << (p2 - 1)->name
              << std::left << std::setw(6) << (p2 - 1)->id
              << std::right << std::setw(10) << (p2 - 1)->bmi << std::endl;
         
    std::cout << "----動態宣告malloc-----" << std::endl;
    
    //malloc類似於new指令但是更接近C語言的指令，要手動計算出需要配置的記憶體大小並傳入參數才能拿到指標
    stugg *sg;
    sg = (stugg *)malloc(sizeof(stugg));
    std::cout << sg << std::endl; // 印出配置的記憶體位址
    sg->id = 3;
    
    // 內部字串指標動態配置記憶體（配置 10 個 byte 給 name）
    sg->name = (char *)malloc(10);
    strcpy(sg->name, "Faker"); // 將字串複製到配置的記憶體中
    printf("sg->name=%s\n", sg->name); 
    
    // 釋放動態配置的記憶體，先釋放內部成員的記憶體，再釋放結構本身
    free(sg->name);
    free(sg);
    
    std::cout << "//少用寫法 (*p)." << std::endl;
    std::cout << "* 取值運算子" << std::endl;
    std::cout << "[6](*p1).name=" << (*p1).name << std::endl;
    std::cout << "(*p2).name=" << (*p2).name << std::endl;
    
    std::cout << "[7]練習*：請用 *p1 *p2 輸出Shi 的 name" << std::endl;
    std::cout << (*(p1 + 2)).name << std::endl; // 透過指標位移取得 stu[2] 的 name
    std::cout << (*(p2 + 1)).name << std::endl; // 透過 p2 偏移取得 stu[2] 的 name
}

