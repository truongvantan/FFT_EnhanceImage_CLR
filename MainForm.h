#pragma once
#define _USE_MATH_DEFINES
#include <opencv2/opencv.hpp>
#include <string>
#include <msclr\marshal_cppstd.h>
#include <complex>
#include <vector>
#include <cmath>
using namespace System::Drawing::Imaging;
using namespace System::Runtime::InteropServices;

using CArray = std::vector<std::complex<double>>;

namespace FFTEnhanceImageCLR {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MainForm
	/// </summary>
	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnLoadImage;
	private: System::Windows::Forms::ListBox^ listBoxImage;
	protected:


	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::PictureBox^ picBoxOriginal;

	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::PictureBox^ picBoxHisOri;
	private: System::Windows::Forms::PictureBox^ picBoxHisEnhance;


	private: System::Windows::Forms::PictureBox^ picBoxEnhanced;
	private: System::Windows::Forms::OpenFileDialog^ oFD;

	private: System::Windows::Forms::ToolTip^ toolTip1;
	private: System::ComponentModel::IContainer^ components;


	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->btnLoadImage = (gcnew System::Windows::Forms::Button());
			this->listBoxImage = (gcnew System::Windows::Forms::ListBox());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->picBoxHisOri = (gcnew System::Windows::Forms::PictureBox());
			this->picBoxOriginal = (gcnew System::Windows::Forms::PictureBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->picBoxHisEnhance = (gcnew System::Windows::Forms::PictureBox());
			this->picBoxEnhanced = (gcnew System::Windows::Forms::PictureBox());
			this->oFD = (gcnew System::Windows::Forms::OpenFileDialog());
			this->toolTip1 = (gcnew System::Windows::Forms::ToolTip(this->components));
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxHisOri))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxOriginal))->BeginInit();
			this->groupBox2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxHisEnhance))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxEnhanced))->BeginInit();
			this->SuspendLayout();
			// 
			// btnLoadImage
			// 
			this->btnLoadImage->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLoadImage->Location = System::Drawing::Point(18, 7);
			this->btnLoadImage->Name = L"btnLoadImage";
			this->btnLoadImage->Size = System::Drawing::Size(183, 30);
			this->btnLoadImage->TabIndex = 0;
			this->btnLoadImage->Text = L"Load image path";
			this->btnLoadImage->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnLoadImage->UseVisualStyleBackColor = true;
			this->btnLoadImage->Click += gcnew System::EventHandler(this, &MainForm::btnLoadImage_Click);
			// 
			// listBoxImage
			// 
			this->listBoxImage->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->listBoxImage->FormattingEnabled = true;
			this->listBoxImage->Location = System::Drawing::Point(18, 44);
			this->listBoxImage->Name = L"listBoxImage";
			this->listBoxImage->Size = System::Drawing::Size(404, 509);
			this->listBoxImage->TabIndex = 1;
			this->listBoxImage->SelectedIndexChanged += gcnew System::EventHandler(this, &MainForm::listBoxImage_SelectedIndexChanged);
			this->listBoxImage->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::listBoxImage_MouseMove);
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->picBoxHisOri);
			this->groupBox1->Controls->Add(this->picBoxOriginal);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox1->Location = System::Drawing::Point(458, 35);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(864, 258);
			this->groupBox1->TabIndex = 2;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Original";
			// 
			// picBoxHisOri
			// 
			this->picBoxHisOri->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->picBoxHisOri->Location = System::Drawing::Point(289, 23);
			this->picBoxHisOri->Name = L"picBoxHisOri";
			this->picBoxHisOri->Size = System::Drawing::Size(550, 229);
			this->picBoxHisOri->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picBoxHisOri->TabIndex = 0;
			this->picBoxHisOri->TabStop = false;
			// 
			// picBoxOriginal
			// 
			this->picBoxOriginal->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->picBoxOriginal->Location = System::Drawing::Point(5, 23);
			this->picBoxOriginal->Name = L"picBoxOriginal";
			this->picBoxOriginal->Size = System::Drawing::Size(230, 230);
			this->picBoxOriginal->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picBoxOriginal->TabIndex = 0;
			this->picBoxOriginal->TabStop = false;
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->picBoxHisEnhance);
			this->groupBox2->Controls->Add(this->picBoxEnhanced);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox2->Location = System::Drawing::Point(458, 314);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(864, 252);
			this->groupBox2->TabIndex = 2;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Enhanced";
			// 
			// picBoxHisEnhance
			// 
			this->picBoxHisEnhance->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->picBoxHisEnhance->Location = System::Drawing::Point(289, 19);
			this->picBoxHisEnhance->Name = L"picBoxHisEnhance";
			this->picBoxHisEnhance->Size = System::Drawing::Size(550, 230);
			this->picBoxHisEnhance->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picBoxHisEnhance->TabIndex = 0;
			this->picBoxHisEnhance->TabStop = false;
			// 
			// picBoxEnhanced
			// 
			this->picBoxEnhanced->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->picBoxEnhanced->Location = System::Drawing::Point(6, 19);
			this->picBoxEnhanced->Name = L"picBoxEnhanced";
			this->picBoxEnhanced->Size = System::Drawing::Size(230, 230);
			this->picBoxEnhanced->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picBoxEnhanced->TabIndex = 0;
			this->picBoxEnhanced->TabStop = false;
			// 
			// oFD
			// 
			this->oFD->FileName = L"openFileDialog1";
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1355, 596);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->listBoxImage);
			this->Controls->Add(this->btnLoadImage);
			this->Name = L"MainForm";
			this->Text = L"MainForm";
			this->groupBox1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxHisOri))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxOriginal))->EndInit();
			this->groupBox2->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxHisEnhance))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picBoxEnhanced))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: cv::Mat getHistogram(cv::Mat img)
	{
		// draw histogram
		/// Separate the image in 3 places ( B, G and R )
		std::vector<cv::Mat> bgr_planes;
		cv::split(img, bgr_planes);

		/// Establish the number of bins
		int histSize = 256;

		/// Set the ranges ( for B,G,R) )
		float range[] = { 0, 255 };
		const float* histRange = { range };

		bool uniform = true; bool accumulate = false;

		cv::Mat b_hist, g_hist, r_hist;

		/// Compute the histograms:
		cv::calcHist(&bgr_planes[0], 1, 0, cv::Mat(), b_hist, 1, &histSize, &histRange, uniform, accumulate);
		cv::calcHist(&bgr_planes[1], 1, 0, cv::Mat(), g_hist, 1, &histSize, &histRange, uniform, accumulate);
		cv::calcHist(&bgr_planes[2], 1, 0, cv::Mat(), r_hist, 1, &histSize, &histRange, uniform, accumulate);

		// Draw the histograms for B, G and R
		int hist_w = 1024; int hist_h = 400;
		int bin_w = cvRound((double)hist_w / histSize);

		cv::Mat histImage(hist_h, hist_w, CV_8UC3, cv::Scalar(255, 255, 255));//white, (0,0,0) is black

		/// Normalize the result to [ 0, histImage.rows ]
		cv::normalize(b_hist, b_hist, 0, histImage.rows, cv::NORM_MINMAX, -1, cv::Mat());
		cv::normalize(g_hist, g_hist, 0, histImage.rows, cv::NORM_MINMAX, -1, cv::Mat());
		cv::normalize(r_hist, r_hist, 0, histImage.rows, cv::NORM_MINMAX, -1, cv::Mat());

		// Draw for each channel
		for (int i = 1; i < histSize; i++)
		{
			cv::line(histImage, cv::Point(bin_w * (i - 1), hist_h - cvRound(b_hist.at<float>(i - 1))),
				cv::Point(bin_w * (i), hist_h - cvRound(b_hist.at<float>(i))),
				cv::Scalar(255, 0, 0), 2, 8, 0);//blue
			cv::line(histImage, cv::Point(bin_w * (i - 1), hist_h - cvRound(g_hist.at<float>(i - 1))),
				cv::Point(bin_w * (i), hist_h - cvRound(g_hist.at<float>(i))),
				cv::Scalar(0, 255, 0), 2, 8, 0);//green
			cv::line(histImage, cv::Point(bin_w * (i - 1), hist_h - cvRound(r_hist.at<float>(i - 1))),
				cv::Point(bin_w * (i), hist_h - cvRound(r_hist.at<float>(i))),
				cv::Scalar(0, 0, 255), 2, 8, 0);//red
		}
		return histImage;
	}

	private: int nextPow2(int v)
	{
		int p = 1;

		// If v is already a power of two, return v
		while (p < v)
		{
			p = p << 1;
		}

		return p;
	}

	// Recursive Cooley-Tukey 1D FFT
	private: void FFT(CArray& a, bool invert)
	{
		// a.size() must be power of two
		int n = (int)a.size();
		if (n <= 1)
		{
			return;
		}

		if ((n & (n - 1)) != 0)
		{
			throw std::runtime_error("FFT input size must be power of two!");
		}


		int half = n / 2;
		// even and odd terms separation
		CArray a0(half), a1(half);

		// split even and odd
		for (int i = 0; i < half; i++)
		{
			a0[i] = a[i * 2];
			a1[i] = a[i * 2 + 1];
		}

		FFT(a0, invert);
		FFT(a1, invert);

		double ang = 2.0 * M_PI / n * (invert ? 1.0 : -1.0);
		std::complex<double> w(1.0, 0.0);
		std::complex<double> wn(std::cos(ang), std::sin(ang));

		for (int k = 0; k < half; k++)
		{
			std::complex<double> t = w * a1[k];
			a[k] = a0[k] + t;
			a[k + half] = a0[k] - t;
			w *= wn;
		}

		if (invert)
		{
			for (int i = 0; i < n; i++)
			{
				a[i] /= 2.0;
			}
		}
	}

	// 2D FFT (rows then cols)
	private: void FFT2D(std::vector<std::vector<std::complex<double>>>& data, bool invert)
	{
		int M = (int)data.size();

		if (M == 0)
		{
			return;
		}

		int N = (int)data[0].size();

		// Rows
		for (int i = 0; i < M; i++)
		{
			CArray row(data[i].begin(), data[i].end());
			FFT(row, invert);

			for (int j = 0; j < N; j++)
			{
				data[i][j] = row[j];
			}
		}

		// Cols
		for (int j = 0; j < N; j++)
		{
			CArray col(M);
			for (int i = 0; i < M; i++)
			{
				col[i] = data[i][j];
			}

			FFT(col, invert);
			for (int i = 0; i < M; i++)
			{
				data[i][j] = col[i];
			}
		}
	}

	// Convert OpenCV channel to complex 2D vector
	private: std::vector<std::vector<std::complex<double>>> matToComplex(const cv::Mat& channel, int M, int N)
	{
		cv::Mat padded;
		cv::copyMakeBorder(channel, padded, 0, M - channel.rows, 0, N - channel.cols,
			cv::BORDER_CONSTANT, cv::Scalar::all(0));
		std::vector<std::vector<std::complex<double>>> data(M, std::vector<std::complex<double>>(N));

		for (int i = 0; i < M; i++)
		{
			for (int j = 0; j < N; j++)
			{
				data[i][j] = std::complex<double>((double)padded.at<uchar>(i, j), 0.0);
			}
		}

		return data;
	}

	// Convert complex 2D vector back to OpenCV Mat
	private: cv::Mat complexToMat(const std::vector<std::vector<std::complex<double>>>& data, int rows, int cols)
	{
		int M = data.size();
		int N = data[0].size();
		cv::Mat img(M, N, CV_64F);

		for (int i = 0; i < M; i++)
		{
			for (int j = 0; j < N; j++)
			{
				img.at<double>(i, j) = data[i][j].real();
			}
		}

		cv::Mat cropped = img(cv::Rect(0, 0, cols, rows));
		cv::Mat out8;

		cv::normalize(cropped, cropped, 0, 255, cv::NORM_MINMAX);
		cropped.convertTo(out8, CV_8U);

		return out8;
	}

	// Build spectrum image from complex data
	private: cv::Mat buildSpectrum(const std::vector<std::vector<std::complex<double>>>& data)
	{
		int M = data.size();
		int N = data[0].size();
		cv::Mat spectrum(M, N, CV_64F);

		for (int i = 0; i < M; i++)
		{
			for (int j = 0; j < N; j++)
			{
				spectrum.at<double>(i, j) = std::log(1.0 + std::abs(data[i][j]));
			}
		}

		// Shift the zero-frequency component to the center
		cv::normalize(spectrum, spectrum, 0, 255, cv::NORM_MINMAX);
		cv::Mat out8;
		spectrum.convertTo(out8, CV_8U);

		return out8;
	}

	private: System::Drawing::Bitmap^ getBitmapFromMat(cv::Mat matImage, PixelFormat pixelFormat, size_t sizeMemcpy) {
		System::Drawing::Bitmap^ bitMap = gcnew System::Drawing::Bitmap(
			matImage.cols, matImage.rows, pixelFormat);

		System::Drawing::Imaging::BitmapData^ bmpData = bitMap->LockBits(
			System::Drawing::Rectangle(0, 0, bitMap->Width, bitMap->Height),
			ImageLockMode::WriteOnly, pixelFormat);

		unsigned char* src = nullptr;
		unsigned char* dst = nullptr;

		for (int y = 0; y < matImage.rows; y++)
		{
			src = matImage.ptr<unsigned char>(y);
			dst = (unsigned char*)bmpData->Scan0.ToPointer() + y * bmpData->Stride;
			memcpy(dst, src, sizeMemcpy);
		}

		bitMap->UnlockBits(bmpData);

		return bitMap;
	}

	private: System::Void btnLoadImage_Click(System::Object^ sender, System::EventArgs^ e) {
		// open file dialog
		oFD->Title = "Select your images";
		oFD->Filter = "Image Files | *.bmp; *.jpg; *.png; *.pgm | All Files (*.*) |*.*||";
		oFD->InitialDirectory = "D:\\Tan\\Sample_Data";
		oFD->Multiselect = true;

		array<System::String^>^ arrFilePaths;


		if (oFD->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			arrFilePaths = oFD->FileNames;
		}
		else
		{
			return;
		}

		// load file paths to list box
		for each (System::String ^ filePath in arrFilePaths)
		{
			this->listBoxImage->Items->Add(filePath);
		}
	}

	private: System::Void listBoxImage_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		if (listBoxImage->SelectedItem == nullptr)
		{
			return;
		}

		// Get file path
		System::String^ currentItemPath = listBoxImage->SelectedItem->ToString();

		// Convert System::String^ to std::string
		std::string stdFilePath = msclr::interop::marshal_as<std::string>(currentItemPath);

		// Load original image
		cv::Mat originalImage = cv::imread(stdFilePath);
		if (originalImage.empty()) {
			MessageBox::Show("Image not found!");
			return;
		}

		cv::resize(originalImage, originalImage, cv::Size(400, 400));
		// Split into B, G, R channels
		std::vector<cv::Mat> channels;
		split(originalImage, channels);

		int rows = originalImage.rows, cols = originalImage.cols;
		int M = nextPow2(rows);
		int N = nextPow2(cols);

		std::vector<cv::Mat> restoredChannels;
		std::vector<cv::Mat> spectrumChannels;

		// Process each channel
		for (int c = 0; c < 3; c++)
		{
			// Convert channel to complex
			auto data = matToComplex(channels[c], M, N);

			// Forward FFT
			FFT2D(data, false);

			// Spectrum
			spectrumChannels.push_back(buildSpectrum(data));

			// Inverse FFT
			FFT2D(data, true);

			// Convert back to Mat
			cv::Mat restored = complexToMat(data, rows, cols);
			restoredChannels.push_back(restored);
		}

		// Merge channels back
		cv::Mat enhancedImage;
		cv::merge(restoredChannels, enhancedImage);

		// Load Original Image to PictureBox1
		System::Drawing::Bitmap^ bitmapOriginal = getBitmapFromMat(originalImage, PixelFormat::Format24bppRgb, originalImage.cols * originalImage.channels());

		if (this->picBoxOriginal->Image != nullptr)
		{
			delete this->picBoxOriginal->Image;
		}
		this->picBoxOriginal->Image = bitmapOriginal;


		/*================================================================================================================================================*/
		// Load Enhance Image to PictureBox2

		System::Drawing::Bitmap^ bitmapEnhanced = getBitmapFromMat(enhancedImage, PixelFormat::Format24bppRgb, enhancedImage.cols * enhancedImage.channels());

		if (this->picBoxEnhanced->Image != nullptr)
		{
			delete this->picBoxEnhanced->Image;
		}
		this->picBoxEnhanced->Image = bitmapEnhanced;

		// Load Histogram Original

		cv::Mat originHisImage = getHistogram(originalImage);
		System::Drawing::Bitmap^ bitmapOriginHis = getBitmapFromMat(originHisImage, PixelFormat::Format24bppRgb, originHisImage.cols * originalImage.channels());

		if (this->picBoxHisOri->Image != nullptr)
		{
			delete this->picBoxHisOri->Image;
		}
		this->picBoxHisOri->Image = bitmapOriginHis;

		// Load Histogram Enhanced
		cv::Mat enhancedHisImage = getHistogram(enhancedImage);

		System::Drawing::Bitmap^ bitmapEnhancedHis = getBitmapFromMat(enhancedHisImage, PixelFormat::Format24bppRgb, enhancedHisImage.cols * enhancedHisImage.channels());

		if (this->picBoxHisEnhance->Image != nullptr)
		{
			delete this->picBoxHisEnhance->Image;
		}
		this->picBoxHisEnhance->Image = bitmapEnhancedHis;
	}

	private: System::Void listBoxImage_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		int hoveredIndex = listBoxImage->IndexFromPoint(e->Location);
		if (hoveredIndex >= 0 && hoveredIndex < listBoxImage->Items->Count)
		{
			String^ itemText = listBoxImage->Items[hoveredIndex]->ToString();
			toolTip1->Show(itemText, listBoxImage, e->Location.X, e->Location.Y);
		}
		else
		{
			toolTip1->Hide(listBoxImage);
		}
	}
};
}
