/* FUN_0062cf68 @ 0062cf68  depth=0 */
/*   str: libfaad2/faad2mdct.c */
/*   str: N % 8 == 0 */

ushort * FUN_0062cf68(ushort param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  puVar1 = (ushort *)FUN_0062bb64(0xc);
  if ((param_1 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    assert("N % 8 == 0","libfaad2/faad2mdct.c",0x3f);
  }
  *puVar1 = param_1;
  if (param_1 == 0x3c0) {
    *(undefined **)(puVar1 + 4) = &DAT_01cb7be0;
  }
  else if (param_1 < 0x3c1) {
    if (param_1 == 0xf0) {
      *(undefined **)(puVar1 + 4) = &DAT_01cb7a00;
    }
    else if (param_1 == 0x100) {
      *(undefined **)(puVar1 + 4) = &DAT_01cb6100;
    }
  }
  else if (param_1 == 0x780) {
    *(undefined **)(puVar1 + 4) = &DAT_01cb6b00;
  }
  else if (param_1 == 0x800) {
    *(undefined **)(puVar1 + 4) = &DAT_01cb5100;
  }
  else if (param_1 == 0x400) {
    *(undefined **)(puVar1 + 4) = &DAT_01cb6300;
  }
  uVar2 = FUN_0062b798(param_1 >> 2);
  *(undefined4 *)(puVar1 + 2) = uVar2;
  return puVar1;
}


