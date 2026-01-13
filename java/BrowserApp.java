class FileDownloadTask implements Runnable {
    private String fileName;

    public FileDownloadTask(String fileName) {
        this.fileName = fileName;
    }

    @Override
    public void run() {
        System.out.println("[START] Downloading: " + fileName + " on " + Thread.currentThread().getName());
        
        try {
            // Simulate time taken to download (e.g., 3 seconds)
            Thread.sleep(3000); 
        } catch (InterruptedException e) {
            System.out.println("Download interrupted!");
        }

        System.out.println("[COMPLETE] Finished downloading: " + fileName);
    }
}

public class BrowserApp {
    public static void main(String[] args) {
        System.out.println("Main Browser UI is running...");

        // Creating three separate "workers" for three different files
        Thread download1 = new Thread(new FileDownloadTask("Movie.mp4"));
        Thread download2 = new Thread(new FileDownloadTask("Song.mp3"));
        Thread download3 = new Thread(new FileDownloadTask("Resume.pdf"));

        // Starting all downloads simultaneously
        download1.start();
        download3.start();
        download2.start();

        System.out.println("Main UI: You can still click buttons while files download!");
    }
}