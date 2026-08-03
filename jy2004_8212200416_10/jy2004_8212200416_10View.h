// jy2004_8212200416_10View.h : interface of the CJy2004_8212200416_10View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_10VIEW_H__D7B153FB_E119_43BD_9280_D1EDFCF19E75__INCLUDED_)
#define AFX_JY2004_8212200416_10VIEW_H__D7B153FB_E119_43BD_9280_D1EDFCF19E75__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_10View : public CView
{
protected: // create from serialization only
	CJy2004_8212200416_10View();
	DECLARE_DYNCREATE(CJy2004_8212200416_10View)

// Attributes
public:
	CJy2004_8212200416_10Doc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_10View)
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
	virtual ~CJy2004_8212200416_10View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_10View)
	afx_msg void OnCircle();
	afx_msg void OnLine();
	afx_msg void OnRectangle();
	afx_msg void OnRed();
	afx_msg void OnGreen();
	afx_msg void OnBlue();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in jy2004_8212200416_10View.cpp
inline CJy2004_8212200416_10Doc* CJy2004_8212200416_10View::GetDocument()
   { return (CJy2004_8212200416_10Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_10VIEW_H__D7B153FB_E119_43BD_9280_D1EDFCF19E75__INCLUDED_)
