/* FUN_019d18a0 @ 019d18a0  depth=1 */

bool FUN_019d18a0(void)

{
  undefined4 uVar1;
  LPDATAOBJECT pDataObj;
  LPDROPSOURCE pDropSource;
  HRESULT HVar2;
  DWORD local_20 [4];
  
  ReleaseCapture();
  pDataObj = (LPDATAOBJECT)FUN_01980688(0xc);
  pDataObj->lpVtbl = (IDataObjectVtbl *)&PTR_FUN_0213c868;
  pDataObj[1].lpVtbl = (IDataObjectVtbl *)&DAT_00000001;
  FUN_019b6270(pDataObj);
  pDropSource = (LPDROPSOURCE)FUN_01980688(8);
  pDropSource->lpVtbl = (IDropSourceVtbl *)&PTR_FUN_0213c8a8;
  pDropSource[1].lpVtbl = (IDropSourceVtbl *)0x0;
  FUN_019b6454(pDropSource);
  HVar2 = DoDragDrop(pDataObj,pDropSource,7,local_20);
  (*pDataObj->lpVtbl->Release)(pDataObj);
  (*pDropSource->lpVtbl->Release)(pDropSource);
  uVar1 = DAT_01bd51d4;
  if (DAT_01bd51bc != (int *)0x0) {
    DAT_01bd51d4 = 2;
    (**(code **)(*DAT_01bd51bc + 0xc))(DAT_01bd51bc,2);
    DAT_01bd51d4 = uVar1;
    FUN_019d320c(0);
  }
  return HVar2 == 0x40100;
}


