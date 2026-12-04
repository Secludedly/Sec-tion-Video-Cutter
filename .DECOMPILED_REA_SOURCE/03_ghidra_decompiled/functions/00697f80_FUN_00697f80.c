/* FUN_00697f80 @ 00697f80  depth=2 */

void FUN_00697f80(void *param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int *in_EDX;
  int iVar3;
  uint _Size;
  
  puVar2 = (undefined4 *)*in_EDX;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_006991e0();
    *in_EDX = (int)puVar2;
  }
  *puVar2 = *in_ECX;
  puVar2[1] = in_ECX[1];
  puVar2[2] = in_ECX[2];
  puVar2[3] = in_ECX[3];
  *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(in_ECX + 4);
  _Size = (uint)*(byte *)((int)in_ECX + 1);
  iVar3 = 1;
  do {
    iVar1 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    _Size = _Size + *(byte *)(iVar1 + (int)in_ECX);
  } while (iVar3 != 0x10);
  if (0xff < _Size - 1) {
    puVar2 = (undefined4 *)*in_EAX;
    puVar2[5] = 9;
    (*(code *)*puVar2)(in_EAX);
  }
  memcpy((void *)(*in_EDX + 0x11),param_1,_Size);
  *(undefined1 *)(*in_EDX + 0x111) = 0;
  return;
}


