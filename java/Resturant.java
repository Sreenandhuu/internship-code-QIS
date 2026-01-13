class Waiter implements Runnable{

    String order;
    Waiter(String order){
        this.order=order;

    }
    public void run(){
        System.out.println(Thread.currentThread().getName()+"  is the order take "+order);

    try {
        Thread.sleep(2000);

    }catch(Exception e){

        System.out.println(e);
    }
    System.out.println(Thread.currentThread().getName()+" given "+order);
    }


}
public class Resturant {

    
    public static void main(String[] args) {
        Waiter w1=new Waiter(" piza ");
        Waiter w2 =new Waiter(" appam ");
        Waiter w3= new Waiter(" kfc ");
        
        Thread f1=new Thread(w1," appu ");
      Thread f2=new Thread(w2," achu ");
        Thread f3=new Thread(w3," adhu ");
        f1.start();
        f2.start();
        f3.start();

    }
}