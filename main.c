#include <stdio.h>/*bara mohsen - 1220829-abdallah alnatsheh-6L*/
#include <stdlib.h>
#define MAXSIZE 100
void displayMainMenu();
void addBook( int bins[], double prices[], int *size);
void removeBook(int bins[], double prices[], int *size);
void searchForBook(int bins[], double prices[], int  size);
void uploadDataFile ( int bins[], double prices[], int  *size );
void updateDataFile(int bins[], double prices[], int  size);
void printBooks (int bins[], double prices[], int  size);
int main()
{

    int operation ;
    int bins[MAXSIZE];
    int size=0;

    double prices[MAXSIZE] ;

    uploadDataFile(bins,prices,&size);

    displayMainMenu();
    scanf("%d",&operation);
    while(operation!=5)
    {




        switch(operation)
        {
        case 1:


            addBook( (bins),  (prices),&size);




            break;
        case 2:
            removeBook((bins),  (prices),&size);

            break;
        case 3:
            searchForBook((bins),  (prices),&size);

            break;
        case 4:

            printBooks ( (bins),  (prices),   size);
            break;
        default:
            printf("\nno such operation! please try again\n");

        }

        displayMainMenu();

        operation++;

        scanf("%d",&operation);
    }

    updateDataFile((bins),  (prices),size);

    printf("\nthank you for using my bookstore management system.goodbye.\n");
    return 0;
}
void displayMainMenu()
{
    printf("\nPlease Select an Operation (1-4):\n" );
    printf("1- Add a Book\n")  ;
    printf("2- Remove a Book\n");
    printf("3- Search for a Book\n");
    printf("4- print book list \n");
    printf("5-exit system\n");
}
void addBook( int bins[], double prices[], int *size)

{
    if(*size<MAXSIZE)
    {
        int index=*size;

        int bins1 ;
        double prices1;


        printf("please enter bin of book:\n ");
        scanf("%d",&bins1);


        for(int i=0; i<(*size); i++)
        {
            if(bins[i]==bins1)
            {
                printf ("the book has been already found");
                return;
            }
        }
        printf("enter price of book\n ");
        scanf("%lf",&prices1);

        bins[index]=bins1;
        prices[index]=prices1;
        (*size)++;
        printf("book with bin %d has been added",bins1);





    }

    else
        printf("the list is full");





}












void removeBook(int bins[], double prices[], int *size)
{
    if(*size>0)
    {
        int bins2;
        printf("enter bin number for book to remove\n") ;
        scanf("%d",&bins2);
        int de=-1;
        for(int j=0; j<*size; j++)
        {
            if(bins[j]==bins2)
            {
                de=j;
                break;
            }


        }
        if(de==-1)
        {
            printf("book not found\n");
        }

        else
        {
            for(int i=de; i<*size; i++)
            {
                bins[i]=bins[i+1];
                prices[i]=prices[i+1];
            }
            (*size)--;


            printf("book with bin %d has been removed\n",bins2);





        }








    }











}
void searchForBook(int bins[], double prices[], int  size)
{
    if(size>0)
    {
        int bin1;

        printf("enter bin :");
        scanf("%d",&bin1);
        int flag =-1;
        for(int o=0; o<size; o++)
        {
            if(bins[o]==bin1)
            {
                flag =o;
                break;
            }

        }
        if(flag==-1)
        {
            printf("the bin does not exist\n");

        }
        else
        {
            printf("bin# = %d   price =  %.2lf ",bins[flag],prices[flag]);
        }
    }
    else
    {
        printf("the list is empty");
    }
}
void uploadDataFile ( int bins[], double prices[], int  *size )

{
    printf("uploading data file ...\n ");
    FILE*input;
    input=fopen("books.txt","r");
    *size=0;
    while(*size<MAXSIZE && fscanf(input,"%d  %lf",&bins[*size],&prices[*size])==2 )
    {
        (*size)++;


    }

    printf("data file uploaded\n");




}


void updateDataFile(int bins[], double prices[], int  size)
{
    printf("updating data file\n data file updated\n");
    FILE*input;
    input=fopen("books.txt","w");
    if(input==NULL)
    {
        printf("not accept");
        return;

    }
    for(int t=0; t<size; t++)
    {

        fprintf(input,"  %d   %.2lf\n",bins[t],prices[t]);
    }
    fclose(input);
    printf("data file updated successfully .\n");
}
void printBooks (int bins[], double prices[], int  size)
{
    int temp;
    double temp1;
    for(int i=0; i<size; i++)
    {
        for(int j=i+1; j<size; j++)
            if (bins[i]>bins[j])
            {
                temp=bins[i];
                bins[i]=bins[j];
                bins[j]=temp ;
                temp1=prices[i];
                prices[i]=prices[j];
                prices[j]=temp1;

            }



    }

    for(int s=0; s<size; s++)
    {
        printf("bin# = %d  price = %.2lf\n",bins[s],prices[s]);
    }
}
