// FINDING EXAMINATION RESULT IN PERCENTAGE AND GRADE USING IF AND ELSE IF AND ONLY FLOAT FOR SUBJETS.
#include <stdio.h>

int main()
{

   float English, Nepali, Math, Chemistry, Physics, Biology;
   printf("Enter marks of English\n");
   scanf("%f", &English);
   printf("Enter marks of Nepali\n");
   scanf("%f", &Nepali);
   printf("Enter marks of Math\n");
   scanf("%f", &Math);
   printf("Enter marks of Chemistry\n");
   scanf("%f", &Chemistry);
   printf("Enter marks of Physics\n");
   scanf("%f", &Physics);
   printf("Enter marks of Biology\n");
   scanf("%f", &Biology);
   if (English < 24 || Nepali < 24 || Math < 24 || Chemistry < 24 || Physics < 24 || Biology < 24)
   {
      printf("Non graded\n");
      printf("Better Luck Next Time\n");
      return 1;
   }
   else if ((English + Nepali + Math + Biology + Physics + Chemistry) / 6 < 40)
      printf("NG (Less over all percentage)\n");

   else if ((English >= 101 || Nepali >= 101 || Math >= 101 || Chemistry >= 101 || Physics >= 101 || Biology >= 101))
   {
      printf("ERROR\nType your marks again.");
      return 1;
   }
   else
   {
      printf("You are passed\n");
      printf("You have scored %.1f%%\n", ((English + Nepali + Math + Biology + Physics + Chemistry) / 6));
   }
   float gpa = (((English + Nepali + Math + Biology + Physics + Chemistry) / 6) / 25);
   if (gpa > 3.6)
      printf("Grade=A+\nGPA=%.2f", gpa);
   else if (gpa > 3.2)
      printf("Grade=A\nGPA=%.2f", gpa);
   else if (gpa > 2.8)
      printf("Grade=B+\nGPA=%.2f", gpa);
   else if (gpa > 2.4)
      printf("Grade=B\nGPA=%.2f", gpa);
   else if (gpa > 2.0)
      printf("GRADE=C+\nGPA=%.2f", gpa);
   else if (gpa > 1.6)
      printf("GRADE=C\nGPA= %.2f", gpa);
   else
      printf("NON-GRADED");
   return 0;
}