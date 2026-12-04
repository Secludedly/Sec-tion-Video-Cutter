/* FUN_005f0558 @ 005f0558  depth=1 */

void FUN_005f0558(void)

{
  BOOL BVar1;
  MSG local_28;
  
  while( true ) {
    BVar1 = PeekMessageA(&local_28,(HWND)0x0,0,0,1);
    if (BVar1 == 0) break;
    TranslateMessage(&local_28);
    DispatchMessageA(&local_28);
  }
  return;
}


