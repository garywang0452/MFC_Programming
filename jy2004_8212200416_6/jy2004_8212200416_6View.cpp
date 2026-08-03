// jy2004_8212200416_6View.cpp : implementation of the CJy2004_8212200416_6View class
//

#include "stdafx.h"
#include "jy2004_8212200416_6.h"

#include "jy2004_8212200416_6Doc.h"
#include "jy2004_8212200416_6View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
#include"math.h"

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6View

IMPLEMENT_DYNCREATE(CJy2004_8212200416_6View, CView)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_6View, CView)
	//{{AFX_MSG_MAP(CJy2004_8212200416_6View)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6View construction/destruction

CJy2004_8212200416_6View::CJy2004_8212200416_6View()
{
	// TODO: add construction code here

}

CJy2004_8212200416_6View::~CJy2004_8212200416_6View()
{
}

BOOL CJy2004_8212200416_6View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6View drawing

void CJy2004_8212200416_6View::OnDraw(CDC* pDC)
{
	CJy2004_8212200416_6Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	CRect rect; 
          GetClientRect(rect); 
		  int x0=rect.Width()/2; 
		  int y0=rect.Height()/2; 
		  pDC->MoveTo(20,y0); 
		  pDC->LineTo(rect.Width()-20,y0); 
		  pDC->MoveTo(x0,20); 
		  pDC->LineTo(x0,rect.Height()-20); 
		  double step=3.14159/100; 
		  for(int i=-200;i<200;i++ ) 
			  pDC->SetPixel(x0+(i/300.0)*rect.Width()/2,y0-sin(step*i)*rect.Height()/4,RGB(255,0,0));
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6View printing

BOOL CJy2004_8212200416_6View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CJy2004_8212200416_6View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CJy2004_8212200416_6View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6View diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_6View::AssertValid() const
{
	CView::AssertValid();
}

void CJy2004_8212200416_6View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CJy2004_8212200416_6Doc* CJy2004_8212200416_6View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CJy2004_8212200416_6Doc)));
	return (CJy2004_8212200416_6Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6View message handlers
