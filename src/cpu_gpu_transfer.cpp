#include <opencv2/highgui.hpp>
#include <opencv2/cudaimgproc.hpp>
#include <opencv2/core/cuda.hpp>

int main(int argc, char * argv[]) {
    cv::Mat img = cv::imread("/home/xtal/computer-vision-cpp/pictures/kanye.jpg", cv::IMREAD_GRAYSCALE);
    cv::cuda::GpuMat dst, src;
    src.upload(img); 

    cv::Ptr<cv::cuda::CLAHE> ptr_clahe = cv::cuda::createCLAHE(5.0, cv::Size(8,8));
    ptr_clahe->apply(src, dst);

    cv::Mat result; 
    dst.download(result);
    
    // cv::namedWindow("Image", cv::WINDOW_NORMAL);
    cv::imshow("result", result);
    while (true){
        if (cv::waitKey(0) & 0xFF == 'q') {
            break;
        }
    }
    cv::destroyAllWindows();

    return 0;
}
