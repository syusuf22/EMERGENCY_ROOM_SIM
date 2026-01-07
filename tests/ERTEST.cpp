#include "Nurse.h"
#include "Doctor.h"
#include "Patientqueue.h"
#include "Patient.h"
#include "Emergencyroom.h"
#include "gtest/gtest.h"

 
TEST(NursetimeValid, Nurse){
    Nurse x;
    g = x.treat()
   
    bool rangetest(double x){
        if(x>=1&&x<=10){
            return true;
        } else{
            return false;
        }
    }
    Nurse test;
    EXPECT_EQ(rangetest(g), true);
 
}
 
TEST(DoctimeValid, Doctor){
    Doc x;
    g = x.treat()
   
    bool rangetest(double x){
        if(x>=1&&x<=20){
            return true;
        } else{
            return false;
        }
    }
    Nurse test;
    EXPECT_EQ(rangetest(g), true);
 
}
 
TEST(AvgtimeValid, Patientqueue){
   Patientqueue new;
   new.inctre();
   new.incproc(1.00);
 
    Avgtime test;
    EXPECT_EQ(new.avgprocesstime(), 1.00);
 
}
 
TEST(Addpatient, Patientqueue){
    Patientqueue new;
    new.Addpatient();
 
    Addpat test;
    EXPECT_EQ(new.empty(), false);
 
}
 
TEST(namepatient, Patient){
    Patient new("amira");
 
    name test;
    EXPECT_EQ(new.getname(), "amira");
 
}
 
TEST(namepatient, Patient){
    Patient new("amira");
    new.addillness(4);
    new.addillness(5);
   
 
   illnessvec test;
    EXPECT_EQ(new.recentillness(), 5);
 
}
 
TEST(timecheck, Emergencyroom){
  Emergencyroom new;
  new.updateclock(2.50);
  new.updateclock(2.50);
   
 
   time test;
    EXPECT_EQ(new.gettime(), 5.00);
 
}
 
 
int main(int argc, char **argv){
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}