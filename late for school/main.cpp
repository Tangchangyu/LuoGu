/*学校和 yyy 的家之间的距离为 s 米，而 yyy 以 v 米每分钟的速度匀速走向学校。

在上学的路上，yyy 还要额外花费 10 分钟的时间进行垃圾分类。

学校要求必须在上午 8:00 到达，请计算在不迟到的前提下，yyy 最晚能什么时候出门。

由于路途遥远，yyy 可能不得不提前一点出发，但是提前的时间不会超过一天。*/
#include <iostream>
#include <iomanip>



int main(){
using namespace std;

    int s = 0;
    int v = 0;
    cin >>s>>v;

    int t = s/v +10;
    if (s%v > 0) t++;

    int startTime = 60*8-t;

    int h = 0;
    int min = 0;
    if (startTime <0){
        startTime += 24*60;
    }

    h = startTime/60;
    min = startTime%60;

    

    std::cout <<setfill('0')<<setw(2)<<h <<":"<<setw(2)<<min;

}
