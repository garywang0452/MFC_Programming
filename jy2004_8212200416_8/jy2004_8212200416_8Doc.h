// jy2004_8212200416_8Doc.h : interface of the CJy2004_8212200416_8Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_8DOC_H__E219386C_B5E0_4FD6_BE2C_F8D3F475E8FF__INCLUDED_)
#define AFX_JY2004_8212200416_8DOC_H__E219386C_B5E0_4FD6_BE2C_F8D3F475E8FF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_8Doc : public CDocument
{
protected: // create from serialization only
	CJy2004_8212200416_8Doc();
	DECLARE_DYNCREATE(CJy2004_8212200416_8Doc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_8Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CJy2004_8212200416_8Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_8Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_8DOC_H__E219386C_B5E0_4FD6_BE2C_F8D3F475E8FF__INCLUDED_)
