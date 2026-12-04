/* FUN_006007cc @ 006007cc  depth=1 */

undefined1 * FUN_006007cc(undefined4 param_1,ushort *param_2,ushort *param_3)

{
  HRESULT HVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  SIZE_T cb;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined1 *puVar7;
  int local_30;
  IMalloc *local_20 [4];
  
  if ((param_2 == (ushort *)0x0) || (uVar5 = *param_2, uVar5 == 0)) {
    local_30 = 0;
  }
  else {
    local_30 = 2;
    puVar3 = param_2;
    do {
      local_30 = local_30 + (uint)uVar5;
      puVar3 = (ushort *)((int)puVar3 + (uint)uVar5);
      uVar5 = *puVar3;
    } while (uVar5 != 0);
    local_30 = local_30 + -2;
  }
  if (param_3 == (ushort *)0x0) {
    iVar6 = 0;
  }
  else {
    uVar5 = *param_3;
    if (uVar5 == 0) {
      iVar6 = 2;
    }
    else {
      iVar6 = 2;
      puVar3 = param_3;
      do {
        iVar6 = iVar6 + (uint)uVar5;
        puVar3 = (ushort *)((int)puVar3 + (uint)uVar5);
        uVar5 = *puVar3;
      } while (uVar5 != 0);
    }
  }
  HVar1 = SHGetMalloc(local_20);
  if (HVar1 < 0) {
    return (undefined1 *)0x0;
  }
  cb = iVar6 + local_30;
  puVar2 = (*local_20[0]->lpVtbl->Alloc)(local_20[0],cb);
  if (puVar2 != (undefined1 *)0x0) {
    puVar7 = puVar2;
    for (; cb != 0; cb = cb - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  if (local_20[0] != (IMalloc *)0x0) {
    (*local_20[0]->lpVtbl->Release)(local_20[0]);
  }
  if (puVar2 != (undefined1 *)0x0) {
    if (param_2 != (ushort *)0x0) {
      puVar7 = puVar2;
      for (iVar4 = local_30; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = (char)*param_2;
        param_2 = (ushort *)((int)param_2 + 1);
        puVar7 = puVar7 + 1;
      }
    }
    puVar7 = puVar2 + local_30;
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = (char)*param_3;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar7 = puVar7 + 1;
    }
  }
  return puVar2;
}


