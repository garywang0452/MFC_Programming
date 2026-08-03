// jy2004_8212200416_8View.cpp : implementation of the CJy2004_8212200416_8View class
//

#include "stdafx.h"
#include "jy2004_8212200416_8.h"

#include "jy2004_8212200416_8Doc.h"
#include "jy2004_8212200416_8View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8View

IMPLEMENT_DYNCREATE(CJy2004_8212200416_8View, CView)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_8View, CView)
	//{{AFX_MSG_MAP(CJy2004_8212200416_8View)
	ON_WM_LBUTTONDOWN()
	ON_WM_TIMER()
	ON_WM_RBUTTONDOWN()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8View construction/destruction

CJy2004_8212200416_8View::CJy2004_8212200416_8View()
{
	// TODO: add construction code here
	I=0; 
	b1.LoadBitmap(IDB_BITMAP1); 
	BITMAP BM; 
	b1.GetBitmap(&BM); 
	w=BM.bmWidth; 
	h=BM.bmHeight; 
	b2.LoadBitmap(IDB_BITMAP2); 
}

CJy2004_8212200416_8View::~CJy2004_8212200416_8View()
{
}

BOOL CJy2004_8212200416_8View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8View drawing

void CJy2004_8212200416_8View::OnDraw(CDC* pDC)
{
	CJy2004_8212200416_8Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	CDC m; 
          if (I==0) 
		  { m.CreateCompatibleDC(NULL); 
		  m.SelectObject(&b1); 
		  pDC->BitBlt(100,100,w,h,&m,0,0,SRCCOPY); 
		  } 
		  else 
		  { m.CreateCompatibleDC(NULL); 
		  m.SelectObject(&b2); 
		  pDC->BitBlt(100,100,w,h,&m,0,0,SRCCOPY); 
		  }
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8View printing

BOOL CJy2004_8212200416_8View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CJy2004_8212200416_8View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CJy2004_8212200416_8View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8View diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_8View::AssertValid() const
{
	CView::AssertValid();
}

void CJy2004_8212200416_8View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CJy2004_8212200416_8Doc* CJy2004_8212200416_8View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CJy2004_8212200416_8Doc)));
	return (CJy2004_8212200416_8Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_8View message handlers

void CJy2004_8212200416_8View::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	SetTimer(1,200,NULL); 
	CView::OnLButtonDown(nFlags, point);
}

void CJy2004_8212200416_8View::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	I=(I+1)%2; //I 为 0 显示第一幅图像， I 为 1 显示第二幅图像 
	Invalidate(FALSE); // 调用 OnDraw() 函数
	CView::OnTimer(nIDEvent);
}

void CJy2004_8212200416_8View::OnRButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	KillTimer(1); // 撤消定时器
	CView::OnRButtonDown(nFlags, point);
}
