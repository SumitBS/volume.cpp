#include<iostream.h>
#include<conio.h>

float cylinder(float r , float h)
{
 return(3.14*r*2*h);
}
//----------------------------------------------------
   float cone(float r , float h)
{
 return(3.14*r*2*h/3);
}
//-----------------------------------------------------
float sphere(float r , float h)
{
 return(4/3*3.14*r*3);
}

//-----------------------------------------------------
int main()
{
  float cy_h,cy_r  ,c_h,c_r    ,s_r;


  cout<<"enter dimension";
  cout<<"1.cylinder"<<endl;
  cout<<"height :";
  cin>>cy_h;
  cout<<"radius :";
  cin>>cy_r;


   cout<<"2.cone"<<endl;
  cout<<"height :";
  cin>>c_h;
  cout<<"radius :";
  cin>>c_r;


  cout<<"3.sphere"<<endl;
  cout<<"radius :";
  cin>>s_r;
  cout<<endl;
  cout<< "the volume of cylinder is : "<<cylinder(cy_h,cy_r)<<endl;
    cout<< "the volume of cone is : "<<cone(c_h,c_r)<<endl;
      cout<< "the volume of sphere is : "<<sphere(s_r)<<endl;
      getch ();
      return 0;
}