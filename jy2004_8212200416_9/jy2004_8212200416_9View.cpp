// jy2004_8212200416_9View.cpp : implementation of the CJy2004_8212200416_9View class
//

#include "stdafx.h"
#include "jy2004_8212200416_9.h"

#include "jy2004_8212200416_9Doc.h"
#include "jy2004_8212200416_9View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
#include "Input.h"
/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9View

IMPLEMENT_DYNCREATE(CJy2004_8212200416_9View, CView)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_9View, CView)
	//{{AFX_MSG_MAP(CJy2004_8212200416_9View)
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9View construction/destruction

CJy2004_8212200416_9View::CJy2004_8212200416_9View()
{
	// TODO: add construction code here

}

CJy2004_8212200416_9View::~CJy2004_8212200416_9View()
{
}

BOOL CJy2004_8212200416_9View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9View drawing

void CJy2004_8212200416_9View::OnDraw(CDC* pDC)
{
	CJy2004_8212200416_9Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	CString str; 
	if ( pDoc->total!=-1 ) 
	{ str.Format(" 平均成绩： %.1f",pDoc->total/5); 
	pDC->TextOut(10,10,str); 
	str.Format(" 总 分： %.1f",pDoc->total); 
	pDC->TextOut(10,30,str); 
	}
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9View printing

BOOL CJy2004_8212200416_9View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CJy2004_8212200416_9View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CJy2004_8212200416_9View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9View diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_9View::AssertValid() const
{
	CView::AssertValid();
}

void CJy2004_8212200416_9View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CJy2004_8212200416_9Doc* CJy2004_8212200416_9View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CJy2004_8212200416_9Doc)));
	return (CJy2004_8212200416_9Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9View message handlers

void CJy2004_8212200416_9View::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_9Doc* pDoc=GetDocument(); 
	CInput dlg; 
	if ( dlg.DoModal()==IDOK ) 
	{ pDoc->total=dlg.m_e1+dlg.m_e3+dlg.m_e2 + dlg.m_e4 +dlg.m_e5; 
	Invalidate(); 
	}
	CView::OnLButtonDown(nFlags, point);
}
