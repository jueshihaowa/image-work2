
// image work2View.h: Cimagework2View 类的接口
//

#pragma once

#include "..\\..\\夸克\\25-26-03教学资源\\Dib.h"


class Cimagework2View : public CView
{
protected: // 仅从序列化创建
	Cimagework2View() noexcept;
	DECLARE_DYNCREATE(Cimagework2View)

// 特性
public:
	Cimagework2Doc* GetDocument() const;

// image data
public:
	CDib m_dib;


// 操作
public:

// 重写
public:
	virtual void OnDraw(CDC* pDC);  // 重写以绘制该视图
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

// 实现
public:
	virtual ~Cimagework2View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// 生成的消息映射函数
protected:
	DECLARE_MESSAGE_MAP()
    afx_msg void OnFileOpenImage();
};

#ifndef _DEBUG  // image work2View.cpp 中的调试版本
inline Cimagework2Doc* Cimagework2View::GetDocument() const
   { return reinterpret_cast<Cimagework2Doc*>(m_pDocument); }
#endif

