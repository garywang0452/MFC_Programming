// jy2004_8212200416_7View.h : interface of the CJy2004_8212200416_7View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_7VIEW_H__10F3F5FA_9198_44A6_A0F3_943BCC9730C5__INCLUDED_)
#define AFX_JY2004_8212200416_7VIEW_H__10F3F5FA_9198_44A6_A0F3_943BCC9730C5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_7View : public CView
{
protected: // create from serialization only
	CJy2004_8212200416_7View();
	DECLARE_DYNCREATE(CJy2004_8212200416_7View)

// Attributes
public:
	CJy2004_8212200416_7Doc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_7View)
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
	virtual ~CJy2004_8212200416_7View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_7View)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in jy2004_8212200416_7View.cpp
inline CJy2004_8212200416_7Doc* CJy2004_8212200416_7View::GetDocument()
   { return (CJy2004_8212200416_7Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_7VIEW_H__10F3F5FA_9198_44A6_A0F3_943BCC9730C5__INCLUDED_)
