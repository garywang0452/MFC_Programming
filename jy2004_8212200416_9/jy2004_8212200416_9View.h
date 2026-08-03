// jy2004_8212200416_9View.h : interface of the CJy2004_8212200416_9View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_9VIEW_H__59AC6131_5AE5_4599_8D27_A186842612E2__INCLUDED_)
#define AFX_JY2004_8212200416_9VIEW_H__59AC6131_5AE5_4599_8D27_A186842612E2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_9View : public CView
{
protected: // create from serialization only
	CJy2004_8212200416_9View();
	DECLARE_DYNCREATE(CJy2004_8212200416_9View)

// Attributes
public:
	CJy2004_8212200416_9Doc* GetDocument();

// Operations
public:
	

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_9View)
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
	virtual ~CJy2004_8212200416_9View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_9View)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in jy2004_8212200416_9View.cpp
inline CJy2004_8212200416_9Doc* CJy2004_8212200416_9View::GetDocument()
   { return (CJy2004_8212200416_9Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_9VIEW_H__59AC6131_5AE5_4599_8D27_A186842612E2__INCLUDED_)
