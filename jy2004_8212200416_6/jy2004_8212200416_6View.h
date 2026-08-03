// jy2004_8212200416_6View.h : interface of the CJy2004_8212200416_6View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_6VIEW_H__7312E366_E1EF_4F2D_8CB4_AA0A7F529769__INCLUDED_)
#define AFX_JY2004_8212200416_6VIEW_H__7312E366_E1EF_4F2D_8CB4_AA0A7F529769__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_6View : public CView
{
protected: // create from serialization only
	CJy2004_8212200416_6View();
	DECLARE_DYNCREATE(CJy2004_8212200416_6View)

// Attributes
public:
	CJy2004_8212200416_6Doc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_6View)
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
	virtual ~CJy2004_8212200416_6View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_6View)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in jy2004_8212200416_6View.cpp
inline CJy2004_8212200416_6Doc* CJy2004_8212200416_6View::GetDocument()
   { return (CJy2004_8212200416_6Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_6VIEW_H__7312E366_E1EF_4F2D_8CB4_AA0A7F529769__INCLUDED_)
