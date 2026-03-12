#ifndef soalsatu_h
#define soalSatu_h

int hitungGaji (int gaji) {
    float diskon = 10/100.0;
    float diskon2 = 5/100.0;
    int gajiBersih;
    int hasil;
    if (gaji >= 5000000)
    {
        hasil = gaji * diskon;
        gajiBersih = gaji + hasil;
    } else
    {
        hasil = gaji * diskon2;
        gajiBersih = gaji + hasil;
    }
    return gajiBersih;
}


#endif