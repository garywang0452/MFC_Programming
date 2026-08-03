// jy2004_8212200416_6Doc.h : interface of the CJy2004_8212200416_6Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_6DOC_H__72F3BE56_F1D3_47D3_9B81_C35D6425211D__INCLUDED_)
#define AFX_JY2004_8212200416_6DOC_H__72F3BE56_F1D3_47D3_9B81_C35D6425211D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_6Doc : public CDocument
{
protected: // create from serialization only
	CJy2004_8212200416_6Doc();
	DECLARE_DYNCREATE(CJy2004_8212200416_6Doc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_6Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CJy2004_8212200416_6Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_6Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_6DOC_H__72F3BE56_F1D3_47D3_9B81_C35D6425211D__INCLUDED_)
