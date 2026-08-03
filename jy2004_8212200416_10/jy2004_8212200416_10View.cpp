// jy2004_8212200416_10View.cpp : implementation of the CJy2004_8212200416_10View class
//

#include "stdafx.h"
#include "jy2004_8212200416_10.h"

#include "jy2004_8212200416_10Doc.h"
#include "jy2004_8212200416_10View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_10View

IMPLEMENT_DYNCREATE(CJy2004_8212200416_10View, CView)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_10View, CView)
	//{{AFX_MSG_MAP(CJy2004_8212200416_10View)
	ON_COMMAND(ID_CIRCLE, OnCircle)
	ON_COMMAND(ID_LINE, OnLine)
	ON_COMMAND(ID_RECTANGLE, OnRectangle)
	ON_COMMAND(ID_RED, OnRed)
	ON_COMMAND(ID_GREEN, OnGreen)
	ON_COMMAND(ID_BLUE, OnBlue)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_10View construction/destruction

CJy2004_8212200416_10View::CJy2004_8212200416_10View()
{
	// TODO: add construction code here

}

CJy2004_8212200416_10View::~CJy2004_8212200416_10View()
{
}

BOOL CJy2004_8212200416_10View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_10View drawing

void CJy2004_8212200416_10View::OnDraw(CDC* pDC)
{
	CJy2004_8212200416_10Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	CPen pen,*oldpen; 
          pen.CreatePen(PS_SOLID,3,pDoc->c); // 构造新画笔 
		  oldpen=pDC->SelectObject(&pen); // 选用新画笔 
		  switch(pDoc->flag) // 根据文档类的 flag 值画线、画矩形或画圆 
		  { case 1: 
		  pDC->MoveTo(50,50); 
		  pDC->LineTo(150,150); 
		  break; 
		  case 2: 
			  pDC->Rectangle(50,50,150,150); 
			  break; 
		  case 3: 
			  pDC->Ellipse(50,50,150,150); 
		  } 
		  pDC->SelectObject(oldpen);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_10View printing

BOOL CJy2004_8212200416_10View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CJy2004_8212200416_10View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CJy2004_8212200416_10View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_10View diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_10View::AssertValid() const
{
	CView::AssertValid();
}

void CJy2004_8212200416_10View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CJy2004_8212200416_10Doc* CJy2004_8212200416_10View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CJy2004_8212200416_10Doc)));
	return (CJy2004_8212200416_10Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_10View message handlers

void CJy2004_8212200416_10View::OnCircle() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_10Doc* pDoc = GetDocument(); 
	pDoc->flag=3; 
	Invalidate(TRUE);
}

void CJy2004_8212200416_10View::OnLine() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_10Doc* pDoc = GetDocument(); 
	pDoc->flag=1; 
	Invalidate(TRUE);
}

void CJy2004_8212200416_10View::OnRectangle() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_10Doc* pDoc = GetDocument(); 
	pDoc->flag=2; 
	Invalidate(TRUE);
}

void CJy2004_8212200416_10View::OnRed() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_10Doc* pDoc = GetDocument(); 
	pDoc->c=RGB(255,0,0);
}

void CJy2004_8212200416_10View::OnGreen() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_10Doc* pDoc = GetDocument(); 
	pDoc->c=RGB(0,255,0);
}

void CJy2004_8212200416_10View::OnBlue() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_10Doc* pDoc = GetDocument(); 
	pDoc->c=RGB(0,0,255);
}
