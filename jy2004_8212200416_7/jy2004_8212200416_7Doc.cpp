// jy2004_8212200416_7Doc.cpp : implementation of the CJy2004_8212200416_7Doc class
//

#include "stdafx.h"
#include "jy2004_8212200416_7.h"

#include "jy2004_8212200416_7Doc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7Doc

IMPLEMENT_DYNCREATE(CJy2004_8212200416_7Doc, CDocument)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_7Doc, CDocument)
	//{{AFX_MSG_MAP(CJy2004_8212200416_7Doc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7Doc construction/destruction

CJy2004_8212200416_7Doc::CJy2004_8212200416_7Doc()
{
	// TODO: add one-time construction code here
	f1=0; //f1 为 1 表示处于画线状态，当前位置是一线段的起点 
	f2=0; //f2 为 1 表示需要画线
}

CJy2004_8212200416_7Doc::~CJy2004_8212200416_7Doc()
{
}

BOOL CJy2004_8212200416_7Doc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7Doc serialization

void CJy2004_8212200416_7Doc::Serialize(CArchive& ar)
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
// CJy2004_8212200416_7Doc diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_7Doc::AssertValid() const
{
	CDocument::AssertValid();
}

void CJy2004_8212200416_7Doc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7Doc commands
