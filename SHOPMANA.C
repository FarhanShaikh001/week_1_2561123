#include<stdio.h>
#include<conio.h>
struct product
{
 int id;
 char name[30];
 int qty;
 float price;
 float total;
};
 void main()
 {
 struct product p;
 FILE *fp;
 int i, searchId,found=0;
 float grandTotal=0;
 clrscr();
 fp=fopen("product.txt","w");
 if(fp==NULL)
 {
  printf("File cannot be opened!\n");
  return 1;
 }
  printf("enter details of 5 product");
  for(i=0;i<5;i++)
 {
  printf("\n product %d\n",i+1);
  printf("product ID:");
  scanf("%d",&p.id);
  printf("product name:");
  scanf("%s",p.name);
  printf("Quantity:");
  scanf("%d",&p.qty);
  printf("price:");
  scanf("%f",&p.price);

  p.total=p.qty*p.price;

  fprintf(fp,"%d %s %d %.2f %.2f\n",p.id,p.name,p.qty,p.price,p.total);
  }
  fclose(fp);

  fp=fopen("product.txt","r");
  if (fp==NULL)
  {
   printf("File cannot be opened!\n");
   return 1;
   }
   printf("\n--------ProdcutDetails----------");
   printf("\n-------------------------------------------");
   printf("\nID\tName\tQty\tprice\ttotal\n");

   while(fscanf(fp,"%d %s %d %f %f",&p.id,p.name,&p.qty,&p.price,&p.total)!=EOF)
   {
    printf("%d\t%s\t%d\t%.2f\t%.2f\n",p.id,p.name,p.qty,p.price,p.total);
    grandTotal+=p.total;
   }
    printf("----------------------------------------\n");
    printf("Total Bill Amount:%.2f\n",grandTotal);
    fclose(fp);

    printf("\nEnter productID to search:");
    scanf("%d",&searchId);

    fp=fopen("product.txt","r");
    while(fscanf(fp,"%d %s %d %f %f",&p.id,p.name,&p.qty,&p.price,&p.total)!=EOF)
    {
    if(p.id== searchId)
    {
    printf("\n product found:\n");
    printf("ID:%d\nname:%s\n quantity: %d\nprice:%.2f\nTotal:%.2f\n",p.id,p.name,p.qty,p.price,p.total);
    found = 1;
    break;
    }
 }
   if(!found)
   printf("\n product not found!\n");
   fclose(fp);
   getch();
   }
