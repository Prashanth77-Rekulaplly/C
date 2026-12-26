 #include <stdio.h>
 int main ( )
 { 
    int grade1,grade2,grade3;
    double average;
    printf ( " enter the grade1");
    scanf ( "%d",&grade1);
    printf ( " enter the grade2");
    scanf ( "%d",&grade2);
    printf ( " enter the grade3");
    scanf ( "%d",&grade3);
    average = (grade1+(double)grade2+grade3)/3;
    printf ( " average grade = %.lf", average);
    return 0;
     


 } 
