// jy2004_8212200416_8View.h : interface of the CJy2004_8212200416_8View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_8VIEW_H__E800E7FF_5F64_492E_B6A8_92B8E3FFA0C1__INCLUDED_)
#define AFX_JY2004_8212200416_8VIEW_H__E800E7FF_5F64_492E_B6A8_92B8E3FFA0C1__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_8View : public CView
{
protected: // create from serialization only
	CJy2004_8212200416_8View();
	DECLARE_DYNCREATE(CJy2004_8212200416_8View)

// Attributes
public:
	CJy2004_8212200416_8Doc* GetDocument();

// Operations
public:
int w,h,I; // 变量 w 存放位图宽度， h 存放高度， I 控制位图的交替 
CBitmap b1,b2; // 说明两个存放位图的 CBitmap 对象 
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_8View)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CJy2004_8212200416_8View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_8View)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in jy2004_8212200416_8View.cpp
inline CJy2004_8212200416_8Doc* CJy2004_8212200416_8View::GetDocument()
   { return (CJy2004_8212200416_8Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_8VIEW_H__E800E7FF_5F64_492E_B6A8_92B8E3FFA0C1__INCLUDED_)
