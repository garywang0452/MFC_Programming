// jy2004_8212200416_7Doc.h : interface of the CJy2004_8212200416_7Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_7DOC_H__B5C53EB1_CAE8_43C7_8629_B3211A047CC6__INCLUDED_)
#define AFX_JY2004_8212200416_7DOC_H__B5C53EB1_CAE8_43C7_8629_B3211A047CC6__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_7Doc : public CDocument
{
protected: // create from serialization only
	CJy2004_8212200416_7Doc();
	DECLARE_DYNCREATE(CJy2004_8212200416_7Doc)

// Attributes
public:

// Operations
public:
	CPoint c1, c2; // 存放一条线段两端的位置 
	int f1, f2; 
	CRect r;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_7Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CJy2004_8212200416_7Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_7Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_7DOC_H__B5C53EB1_CAE8_43C7_8629_B3211A047CC6__INCLUDED_)
