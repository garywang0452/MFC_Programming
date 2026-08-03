// jy2004_8212200416_7View.cpp : implementation of the CJy2004_8212200416_7View class
//

#include "stdafx.h"
#include "jy2004_8212200416_7.h"

#include "jy2004_8212200416_7Doc.h"
#include "jy2004_8212200416_7View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7View

IMPLEMENT_DYNCREATE(CJy2004_8212200416_7View, CView)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_7View, CView)
	//{{AFX_MSG_MAP(CJy2004_8212200416_7View)
	ON_WM_LBUTTONDOWN()
	ON_WM_MOUSEMOVE()
	ON_WM_LBUTTONUP()
	ON_WM_RBUTTONDOWN()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7View construction/destruction

CJy2004_8212200416_7View::CJy2004_8212200416_7View()
{
	// TODO: add construction code here

}

CJy2004_8212200416_7View::~CJy2004_8212200416_7View()
{
}

BOOL CJy2004_8212200416_7View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7View drawing

void CJy2004_8212200416_7View::OnDraw(CDC* pDC)
{
	CJy2004_8212200416_7Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	if (pDoc->f2==1) 
	{ pDC->MoveTo(pDoc->c1); 
	pDC->LineTo(pDoc->c2); 
	pDoc->c1=pDoc->c2; 
	} 
	pDC->Ellipse(pDoc->r);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7View printing

BOOL CJy2004_8212200416_7View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CJy2004_8212200416_7View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CJy2004_8212200416_7View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7View diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_7View::AssertValid() const
{
	CView::AssertValid();
}

void CJy2004_8212200416_7View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CJy2004_8212200416_7Doc* CJy2004_8212200416_7View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CJy2004_8212200416_7Doc)));
	return (CJy2004_8212200416_7Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_7View message handlers

void CJy2004_8212200416_7View::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_7Doc *p=GetDocument(); 
	p->c1=point; 
	p->f1=1; 
	//Invalidate(FALSE);
	CView::OnLButtonDown(nFlags, point);
}

void CJy2004_8212200416_7View::OnMouseMove(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_7Doc *p=GetDocument(); 
	if (p->f1==1) 
	{ p->f2=1; 
	p->c2=point; 
	Invalidate(FALSE); 
	} 
	CView::OnMouseMove(nFlags, point);
}

void CJy2004_8212200416_7View::OnLButtonUp(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_7Doc *p=GetDocument(); 
	p->f1=0; 
	p->f2=0;
	CView::OnLButtonUp(nFlags, point);
}

void CJy2004_8212200416_7View::OnRButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_7Doc *p=GetDocument(); 
	int radius; 
	radius=30; 
	p->r=CRect(point.x-radius,point.y-radius,point.x+radius,point.y+radius); 
	Invalidate(FALSE);
	CView::OnRButtonDown(nFlags, point);
}
