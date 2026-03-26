
// image work2View.cpp: Cimagework2View 类的实现
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS 可以在实现预览、缩略图和搜索筛选器句柄的
// ATL 项目中进行定义，并允许与该项目共享文档代码。
#ifndef SHARED_HANDLERS
#include "image work2.h"
#endif

#include "image work2Doc.h"
#include "image work2View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// Cimagework2View

IMPLEMENT_DYNCREATE(Cimagework2View, CView)

BEGIN_MESSAGE_MAP(Cimagework2View, CView)
	// 标准打印命令
	ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CView::OnFilePrintPreview)
    ON_COMMAND(ID_FILE_OPEN, &Cimagework2View::OnFileOpenImage)
END_MESSAGE_MAP()

// Cimagework2View 构造/析构

Cimagework2View::Cimagework2View() noexcept
{
	// TODO: 在此处添加构造代码

}

Cimagework2View::~Cimagework2View()
{
}

BOOL Cimagework2View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: 在此处通过修改
	//  CREATESTRUCT cs 来修改窗口类或样式

	return CView::PreCreateWindow(cs);
}

// Cimagework2View 绘图

void Cimagework2View::OnDraw(CDC* /*pDC*/)
{
	Cimagework2Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	// TODO: 在此处为本机数据添加绘制代码
    CClientDC dc(this);
	if (!m_dib.IsNull())
	{
		// draw image at top-left
		m_dib.Draw(dc.GetSafeHdc(), 0, 0);
	}
}


void Cimagework2View::OnFileOpenImage()
{
	CFileDialog dlg(TRUE, NULL, NULL, OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST,
		_T("Image Files (*.bmp;*.jpg;*.png)|*.bmp;*.jpg;*.jpeg;*.png||"), this);
	if (dlg.DoModal() == IDOK)
	{
		CString path = dlg.GetPathName();
		if (m_dib.LoadFile(path))
		{
			Invalidate();
		}
		else
		{
			AfxMessageBox(_T("Failed to open image."));
		}
	}
}


// Cimagework2View 打印

BOOL Cimagework2View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// 默认准备
	return DoPreparePrinting(pInfo);
}

void Cimagework2View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加额外的打印前进行的初始化过程
}

void Cimagework2View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加打印后进行的清理过程
}


// Cimagework2View 诊断

#ifdef _DEBUG
void Cimagework2View::AssertValid() const
{
	CView::AssertValid();
}

void Cimagework2View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

Cimagework2Doc* Cimagework2View::GetDocument() const // 非调试版本是内联的
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(Cimagework2Doc)));
	return (Cimagework2Doc*)m_pDocument;
}
#endif //_DEBUG


// Cimagework2View 消息处理程序
