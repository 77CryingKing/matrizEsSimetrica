#include <stdio.h>
#include <conio.h> 
#include <iostream>
#include<windows.h>
using namespace std; 
 /* programa que lee un sistema de ecuaciones y  resuelve por gauss*/                                                       
void gotoxy(int x, int y)
{
  HANDLE hcon;
  hcon = GetStdHandle(STD_OUTPUT_HANDLE);
  COORD dwPos;
  dwPos.X = x;
  dwPos.Y = y;
  SetConsoleCursorPosition(hcon,dwPos);
}


void leermatriz(double w[][4], char x)
{
  int i,j;
for (i=1 ; i<= 3; i++)
  {
   for (j =1 ; j<= 3; j++)
    {
      printf("Ingrese el elemento de %c #  %d  %d =",x,i,j);
      scanf("%lf",&w[i][j]);
     }
   }
}
void escribirmatriz(double w[][4], int colin, int filin, char Nom[4])
{  int i,j,col,fil;
  col = colin;
  fil = filin;
   gotoxy(col+2,fil-2);
  printf("Matriz %s",Nom);
  
  for (i=1 ; i<= 3; i++)
  {     for (j =1 ; j<= 3; j++)
       { gotoxy(col,fil);
          printf("%8.4lf ",w[i][j]);
          col = col + 8;
     }
     fil = fil + 1; col = colin;
   }
}


void leervector( double w[ ], char x)
{
  int i;
for (i=1 ; i<= 3; i++)
  {
 
      printf("Ingrese el elemento de %c # =",x,i);
      scanf("%lf",&w[i]);
     }
}

void escribirvector( double w[ ], int colin, int filin, char vec)
{  int i,col,fil;
  col = colin;
  fil = filin;
   gotoxy(col,fil-2);
  printf("Mostrando %c",vec);
  
  for (i=1 ; i<= 3; i++)
  {     gotoxy(col,fil);
        printf("%8.4lf ",w[i]);
        fil = fil + 1;
   }
}

         

void extendermatriz(double w[ ][4], double r[ ][7])
{   int i,j;                                               
   for (i=1;i<=3;i++)                           
   {    for (j=1;j<=3;j++)                             
      {    r[ i ][ j ] = w[ i ][ j ] ;                          
      }        }                                                              
 for (i=1;i<=3;i++)                                                                                                                           
    { for (j=4;j<=6;j++) 
        {   if (i+3 == j)    {   r[ i ] [ j ] = 1; }
             else  {   r[i] [j] = 0; }
          }  
      }
}

void gauss(double r[ ][7], double ain[ ][4])
{int m,i,j;
 double g, q;                                          
                                
  for (m=1;m<=3;m++)                             
 {   g = r[m ][m] ;                                         
   if (g !=0)     {   for (j=1;j<=6;j++)                              
                                 {    r[m][ j]  = r[m][j] / g; }                
   for (i= 1;i<=3;i++) 
   {
   
if ( i != m ) {   q = r[i ][ m] ;
                       for (j=1;j<=6;j++) 
                         {r[i ][ j] = r[ i][ j] -r[ m][ j]*q ; }   
                   }  
	}
     } /* if  (g!=0) */                
} /* for m */        
  for (i=1;i<=3;i++)
  {      for (j=4;j<=6;j++)                                    
     {    ain[ i ][ j-3] =r[i ][ j ] ;  }               
   }           
 }      
bool esSimetrica(double matriz[4][4]) {
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= i; j++) {
            if (matriz[i][j] != matriz[j][i]) {
                return false;
            }
        }
    }
    return true;
}

double det33d(double w[][4]){
	double det;
	det= (w[1][1]*w[2][2]*w[3][3] + w[1][2]*w[2][3]*w[3][1] + w[1][3]*w[2][1]*w[3][2]) - (w[1][3]*w[2][2]*w[3][1] + w[1][1]*w[2][3]*w[3][2] + w[1][2]*w[2][1]*w[3][3]); 
	return det;
}

   void multiv(double f[ ][4], double y[ ], double t[ ])
{   int i,j;                                                                                                                                                                        
   for (i=1;i<=3;i++)                            
   {        t[ i ] = 0;                                      
         for (j=1;j<=3;j++)                             
         {   t[ i ] =   t[ i ]   +   f[ i ][ j] * y[ j ] ; }                                                        
    }                                                          
  }                                                                                                                                                                                                                                                                   
     
int main( )                               
 { double a[4][4], b[4], x[4];
   double ai[4][4], aext[4][7]; 
   leermatriz( a,'a');
   escribirmatriz(a,20,13,"A");   
   printf("\n\n");    
   bool matri;                             
     matri=esSimetrica(a);   
	      
	 if(matri==true){
	 	gotoxy(20,22); cout<<"es simetrica"<<endl; 
	 }else {
	 	gotoxy(20,22); cout<<"no es simetrica"<<endl;
	 }              
    getche();
	system("cls"); 
     

	getche();
   }




