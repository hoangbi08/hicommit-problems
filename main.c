#include <stdio.h>

int main() {
  float kmh,dongia1,dongia2,dongia3,dongia4,dongia5,dongia6,tongtien;
  printf("nhap so kmh:");
  scanf("%f,&kmh");
  dongia1=1678;
  dongia2=1734;
  dongia3=2014;
  dongia4=2536;
  dongia5=2834;
  dongia6=2927;
  if (kmh=50) {
    tongtien=kmg*dongia1;
  } else if (kmh <=100) {
    tongtien=50*dongia1+(kmh-50)*dongia2;
  } else if (kmh <=200) {
     tongtien=50*dongia1+(kmh-50)*dongia2+(kmh - 100)*dongia3;
  } else if (kmh <=300) {
    tongtien=50*dongia1+(kmh-50)*dongia2+(kmh - 100)*dongia3+(kmh - 200)*dongia4;
  } else if (kmh <=400) {
    tongtien=50*dongia1+(kmh-50)*dongia2+(kmh - 100)*dongia3+(kmh - 200)*dongia4+(kmh-300)*dongia5;
  } else if {
     tongtien=50*dongia1+(kmh-50)*dongia2+(kmh - 100)*dongia3+(kmh - 200)*dongia4+(kmh-300)*dongia5+(kmh-400)*dongia6;
    
  }
  prinf("tongtien la : %fdong",tongtien);
  }
  } 
  }
  }
  }
  return 0;
}