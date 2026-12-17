#pragma once
#include <random>
#include "../mp2-lab4-queue/cluster.h"
#include "../mp2-lab4-queue/queue.h"
#include "../mp2-lab4-queue/task.h"
#include "../mp2-lab4-queue/generator.h"


namespace CppWinForm1 {

	using namespace System;
	using namespace System::ComponentModel;
	//using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			srand(time(nullptr));
			InitializeComponent();
			

		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (timer1)
			{
				timer1->Stop();
			}
			delete queue;
			delete cluster;
			delete gen;
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Timer^ timer1;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label17;
	private: System::ComponentModel::IContainer^ components;

	protected:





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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label1->Location = System::Drawing::Point(113, 26);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(159, 24);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Размер очереди";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click_1);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label2->Location = System::Drawing::Point(31, 61);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(241, 24);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Вероятность добавления";
			this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click_1);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label3->Location = System::Drawing::Point(29, 95);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(243, 24);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Вероятность завершения";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->textBox1->Location = System::Drawing::Point(278, 22);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(59, 28);
			this->textBox1->TabIndex = 3;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->textBox2->Location = System::Drawing::Point(278, 57);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(59, 28);
			this->textBox2->TabIndex = 4;
			// 
			// textBox3
			// 
			this->textBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->textBox3->Location = System::Drawing::Point(278, 91);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(59, 28);
			this->textBox3->TabIndex = 5;
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->button1->Location = System::Drawing::Point(23, 148);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(87, 40);
			this->button1->TabIndex = 6;
			this->button1->Text = L"Старт";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->button2->Location = System::Drawing::Point(151, 148);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(87, 40);
			this->button2->TabIndex = 7;
			this->button2->Text = L"Пауза";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label4->Location = System::Drawing::Point(533, 26);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(114, 24);
			this->label4->TabIndex = 8;
			this->label4->Text = L"Статистика";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(20, 213);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(44, 16);
			this->label5->TabIndex = 9;
			this->label5->Text = L"label5";
			this->label5->Click += gcnew System::EventHandler(this, &MyForm::label5_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(351, 213);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(44, 16);
			this->label6->TabIndex = 10;
			this->label6->Text = L"label6";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(20, 577);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(44, 16);
			this->label7->TabIndex = 11;
			this->label7->Text = L"label7";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(351, 577);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(44, 16);
			this->label8->TabIndex = 12;
			this->label8->Text = L"label8";
			// 
			// timer1
			// 
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label9->ForeColor = System::Drawing::Color::Crimson;
			this->label9->Location = System::Drawing::Point(350, 26);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(0, 24);
			this->label9->TabIndex = 13;
			this->label9->Click += gcnew System::EventHandler(this, &MyForm::label9_Click);
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label10->Location = System::Drawing::Point(439, 60);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(163, 24);
			this->label10->TabIndex = 14;
			this->label10->Text = L"Задач в очереди";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label11->Location = System::Drawing::Point(621, 61);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(70, 24);
			this->label11->TabIndex = 15;
			this->label11->Text = L"label11";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label12->Location = System::Drawing::Point(621, 95);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(70, 24);
			this->label12->TabIndex = 17;
			this->label12->Text = L"label12";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label13->Location = System::Drawing::Point(457, 94);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(145, 24);
			this->label13->TabIndex = 16;
			this->label13->Text = L"Задач создано";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label14->Location = System::Drawing::Point(621, 129);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(70, 24);
			this->label14->TabIndex = 19;
			this->label14->Text = L"label14";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label15->Location = System::Drawing::Point(432, 129);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(170, 24);
			this->label15->TabIndex = 18;
			this->label15->Text = L"Задач завершено";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label16->Location = System::Drawing::Point(621, 164);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(70, 24);
			this->label16->TabIndex = 21;
			this->label16->Text = L"label16";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.12F));
			this->label17->Location = System::Drawing::Point(394, 164);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(208, 24);
			this->label17->TabIndex = 20;
			this->label17->Text = L"Количество простоев";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(803, 602);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}

		// Объявление
		private:
			Queue<Task>* queue = nullptr;
			Cluster* cluster = nullptr;
			Generator* gen = nullptr;
			int qsize = 0;
			int p = 0;
			int q = 0;
			int count_task = 0;
			int count_task_complete = 0;
			int count_bubble = 0;


#pragma endregion
	private: void DrawQueue(const Queue<Task>& q, int maxSize) {
		int label5_x = label5->Location.X;
		int label5_y = label5->Location.Y;
		int label8_x = label8->Location.X;
		int label8_y = label8->Location.Y;

		int x_cor_start = label5_x;
		int y_cor_start = label5_y;
		int x_cor_finish = label8_x;
		int y_cor_finish = label8_y;
		int width = x_cor_finish - x_cor_start;
		int high = y_cor_finish - y_cor_start;

		int x_center = width / 2;
		int y_center = high / 2;

		float startAngle = 360.0f * (static_cast<float>(q.get_head()) / maxSize);
		float sweepAngle = 360.0f * (static_cast<float>(q.get_size()) / maxSize);

		Graphics^ g = this->CreateGraphics();
		Pen^ whitePen = gcnew Pen(Color::Silver, 15.0f);
		Pen^ blackPen = gcnew Pen(Color::Black, 15.0f);
		g->DrawEllipse(whitePen, x_cor_start, y_cor_start, width, high);
		if (q.get_size() > 0) {
			g->DrawArc(blackPen, (float)x_cor_start, (float)y_cor_start, (float)width, (float)high, startAngle, sweepAngle);
		}
		delete whitePen;
		delete blackPen;
		delete g;
	}


	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Кнопка старт
		// int qsize = 0, p, q;
		double  p_io = 0, q_io = 0;
		int qsize_io = 0;

		try {
			if (!Int32::TryParse(textBox1->Text, qsize_io) ||
				!Double::TryParse(textBox2->Text, p_io) ||
				!Double::TryParse(textBox3->Text, q_io) ||
				qsize_io <= 0 || p_io < 0 || p_io > 1 || q_io < 0 || q_io > 1) {
				throw 1;
			}
			label9->Text = "";
		}
		catch (int) {
			label9->Text = "Неверный ввод";
			return;
		}
		qsize = qsize_io;
		p = static_cast<int>(p_io * 10);
		q = static_cast<int>(q_io * 10);
		timer1->Stop();
		delete queue;
		delete cluster;
		delete gen;
		gen = new Generator(10, 9);
		cluster = new Cluster;
		queue = new Queue<Task>(qsize);
		int chance;
		int i;
		count_task = 0;
		count_task_complete = 0;
		count_bubble = 0;

		DrawQueue(*queue, qsize);
		timer1->Interval = 200;
		timer1->Start();

		return;
	}

	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void label2_Click_1(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {}
	   // Рисовка круга
private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
	int chance = 1 + rand() % 10;
	if (chance <= p) {
		Task new_task = gen->create_rand_task();
		if (!(*queue).is_full()) {
			queue->push(new_task);
			count_task++;
		}
	}
	if (!(*queue).is_empty()) {
		Task task_prework = queue->front();
		if (cluster->search_free_nodes(task_prework)) {
			queue->pop();
			cluster->add_task_to_cluster(task_prework);
		}
		else {
			count_bubble++;
		}
	}
	chance = 1 + rand() % 10;
	if (chance <= q) {
		if (cluster->delete_task()) {
			count_task_complete++;
		}
	}	
	DrawQueue(*queue, qsize);
	label11->Text = queue->get_size().ToString();
	label12->Text = count_task.ToString();
	label14->Text = count_task_complete.ToString();
	label16->Text = count_bubble.ToString();
}
	   // Кнопка пауза
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (queue == nullptr || cluster == nullptr || gen == nullptr) {
		return; // Нажата до кнопки старт
	}
	if (timer1->Enabled) {
		timer1->Stop();
		//button2->Text = L"Продолжить";
	}
	else {
		timer1->Start();
		//button2->Text = L"Пауза";
	}
}
private: System::Void label9_Click(System::Object^ sender, System::EventArgs^ e) {}
};
}
