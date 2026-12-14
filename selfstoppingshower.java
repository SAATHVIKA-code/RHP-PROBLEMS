import java.util.*;
public class Main{
  public static void main(String args[]){
    Scanner sc=new Scanner(System.in);
    int aoki=sc.nextInt();
    long k=sc.nextLong();
    long lt=sc.nextLong();
    //aoki, k, lt is given
    long aokis[]=new long[aoki];
    for(int i=0;i<aoki;i++){
      aokis[i]=sc.nextLong();
    }
    long np=0;
    //2 cases are here
    //one is no aoki but takahashi has to press
    //one is aoki has pressed no takashi has no need to press
    Arrays.sort(aokis);
    long currtime=0;
    for(long sa:aokis){
      //int presses=(gap-K+1)
      long gap=sa-currtime;
      if(sa>=lt){
        break;
      }
      if(currtime<sa){
        //aoki is coming late means 
        
        long cnt=((gap+k-1)/k);
        currtime=currtime+(cnt*k);
        np=np+cnt;
      }
        currtime=Math.max(currtime,sa+k);
      //suppose even after all aiokis have pressed the ct has not yet reached means
    }
      if(currtime<lt){
        long gap=lt-currtime;
        //because it is the gap lt is end currtime is end
        long cnt=((gap+k-1)/k);
        currtime=currtime+(cnt*k);
        np=np+cnt;
      }
    
    System.out.println(np);
      
  }
}
