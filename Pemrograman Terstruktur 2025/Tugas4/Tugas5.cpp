#include <iostream>
using namespace std;

int main () {
    int bidangTanah;
    float jagung,singkong, kolamIkan, luasJagung,luasSingkong;

    bidangTanah = 360;
    jagung = 3/8.0;
    singkong = 1/3.0;

    luasJagung = bidangTanah * jagung;
    luasSingkong = bidangTanah * singkong;
    kolamIkan = bidangTanah - luasJagung - luasSingkong;


    cout<<"luas tanah pak tedi adalah "<<bidangTanah<<endl;
    cout<<"luas tanah yang ditanami jagung adalah "<<luasJagung<<endl;
    cout<<"luas tanah yang ditanami singkong adalah "<<luasSingkong<<endl;
    cout<<"luas tanah yang digunakan untuk kolam ikan adalah " << kolamIkan;

}