// jy2004_8212200416_11Doc.h : interface of the CJy2004_8212200416_11Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_11DOC_H__5F41EAC3_890C_4AEF_BD70_A0A3BDB49A0C__INCLUDED_)
#define AFX_JY2004_8212200416_11DOC_H__5F41EAC3_890C_4AEF_BD70_A0A3BDB49A0C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_11Doc : public CDocument
{
protected: // create from serialization only
	CJy2004_8212200416_11Doc();
	DECLARE_DYNCREATE(CJy2004_8212200416_11Doc)

// Attributes
public:

// Operations
public:
	int flag;
	COLORREF c;
	CPoint c1, c2; // 存放一条线段两端的位置 
	int f1, f2; 
	CRect r;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_11Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CJy2004_8212200416_11Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_11Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_11DOC_H__5F41EAC3_890C_4AEF_BD70_A0A3BDB49A0C__INCLUDED_)
