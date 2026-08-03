// jy2004_8212200416_8Doc.cpp : implementation of the CJy2004_8212200416_8Doc class
//

#include "stdafx.h"
#include "jy2004_8212200416_8.h"

#include "jy2004_8212200416_8Doc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8Doc

IMPLEMENT_DYNCREATE(CJy2004_8212200416_8Doc, CDocument)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_8Doc, CDocument)
	//{{AFX_MSG_MAP(CJy2004_8212200416_8Doc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8Doc construction/destruction

CJy2004_8212200416_8Doc::CJy2004_8212200416_8Doc()
{
	// TODO: add one-time construction code here

}

CJy2004_8212200416_8Doc::~CJy2004_8212200416_8Doc()
{
}

BOOL CJy2004_8212200416_8Doc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8Doc serialization

void CJy2004_8212200416_8Doc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8Doc diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_8Doc::AssertValid() const
{
	CDocument::AssertValid();
}

void CJy2004_8212200416_8Doc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8Doc commands
