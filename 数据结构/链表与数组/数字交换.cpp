#include <iostream>
using namespace std;
// 目标：左边奇数右边偶数
int main()
{
    int n, t;
    cin >> n;
    int arr[n];
    for (int i = 0; i<n; i++) cin >> arr[i];
    for (int i=0, j=n-1; ;){
        if (j<=i) break;
        if (arr[i]%2 == 0){
            if (arr[j]%2){
                t = arr[j];
                arr[j] = arr[i];
                arr[i] = t;
            } else{
                j--;
            }
        }else{
            i++;
        }
        if (arr[j]%2){
            if (arr[i]%2 == 0){
                t = arr[j];
                arr[j] = arr[i];
                arr[i] = t;
            } else{
                i++;
            }
        } else{
            j--;
        }
    }
    for (int i=0;i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}