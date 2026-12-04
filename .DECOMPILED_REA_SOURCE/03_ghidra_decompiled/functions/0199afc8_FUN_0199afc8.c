/* FUN_0199afc8 @ 0199afc8  depth=2 */

void FUN_0199afc8(void)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  HGLOBAL hMem;
  LPVOID pvVar4;
  HWND hWndNewOwner;
  
  if ((DAT_01bd51ec != 0) && (*(int *)(DAT_01bd51ec + 8) != 0)) {
    puVar1 = *(undefined4 **)(*(int *)(DAT_01bd51ec + 8) + 0x68);
    if (puVar1 == (undefined4 *)0x0) {
      hWndNewOwner = (HWND)0x0;
    }
    else {
      hWndNewOwner = (HWND)*puVar1;
    }
    BVar2 = OpenClipboard(hWndNewOwner);
    if (BVar2 != 0) {
      EmptyClipboard();
      iVar3 = FUN_01a06d8c(DAT_01be69b0,DAT_01be69c0,0,0);
      hMem = GlobalAlloc(0x42,(iVar3 + 1) * 2);
      pvVar4 = GlobalLock(hMem);
      FUN_01a06d8c(DAT_01be69b0,DAT_01be69c0,pvVar4,iVar3 + 1);
      GlobalUnlock(hMem);
      SetClipboardData(0xd,hMem);
      CloseClipboard();
      DAT_01be6951 = 1;
    }
  }
  return;
}


