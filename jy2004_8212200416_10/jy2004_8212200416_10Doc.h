// jy2004_8212200416_10Doc.h : interface of the CJy2004_8212200416_10Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_JY2004_8212200416_10DOC_H__E8C4EA0F_BD64_4B5B_888D_AA75693B8AE7__INCLUDED_)
#define AFX_JY2004_8212200416_10DOC_H__E8C4EA0F_BD64_4B5B_888D_AA75693B8AE7__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CJy2004_8212200416_10Doc : public CDocument
{
protected: // create from serialization only
	CJy2004_8212200416_10Doc();
	DECLARE_DYNCREATE(CJy2004_8212200416_10Doc)

// Attributes
public:

// Operations
public:
	int flag; //1 表示画线， 2 表示画矩形， 3 表示画圆 
	COLORREF c; // 存放选择的颜色

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_10Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CJy2004_8212200416_10Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CJy2004_8212200416_10Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_10DOC_H__E8C4EA0F_BD64_4B5B_888D_AA75693B8AE7__INCLUDED_)
