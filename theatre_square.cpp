#include <iostream>
using namespace std;

int main()
{
    cout << "请输入长度,宽度,瓷砖边长,要求不大于10^9: " << endl;
    long long m , n , a;
    cin >> m >> n >> a;
    // 计算x方向所需的方砖数，向上取整
    long long mun_m = (m + a - 1) / a;
    // 计算y方向所需的方砖数，向上取整
    long long mun_n = (n + a - 1) / a;
    // 总石板数
    long long total = mun_m * mun_n;
    cout << "总计" << total <<  "块瓷砖" << endl;

    system("pause");
    return 0;
}