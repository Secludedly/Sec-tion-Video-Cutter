/* FUN_0041054c @ 0041054c  depth=2 */

undefined4 FUN_0041054c(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_20;
  
  iVar1 = DAT_028040b0;
  iVar2 = DAT_021453c8;
  if (0x31 < DAT_021453c8) {
    puts("enqueue_disp : pts queue size out of range");
    return 1;
  }
  if (in_EAX == 0) {
    if (2 < DAT_028040a8) {
      if ((DAT_021453c8 == 0) && (puts("error : no items before B frame"), DAT_021453c8 < 1)) {
                    /* WARNING: Subroutine does not return */
        assert("iPtsQueTail > 0","libmpcodecs/dec_video.c",0x264);
      }
      iVar2 = DAT_021453c8;
      memmove(&DAT_028044b0,&DAT_02804458,(DAT_021453c8 + -1) * 0x58);
      puVar4 = &DAT_02804080;
      puVar6 = &DAT_02804458;
      for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      DAT_021453c8 = iVar2 + 1;
      return 0;
    }
  }
  else {
    if (DAT_028040b4 == 0) {
      local_20 = DAT_021453c8 + -1;
      if ((-1 < local_20) && ((int)(&DAT_02804430)[local_20 * 0x16] < DAT_028040b0)) {
        puVar4 = &DAT_02804400 + DAT_021453c8 * 0x16;
        do {
          puVar6 = puVar4 + -0x16;
          puVar7 = puVar4;
          for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          local_20 = local_20 + -1;
        } while ((-1 < local_20) &&
                (piVar5 = puVar4 + -0x20, puVar4 = puVar4 + -0x16, *piVar5 < iVar1));
      }
      puVar4 = &DAT_02804080;
      puVar6 = &DAT_02804400 + (local_20 + 1) * 0x16;
      for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      goto LAB_004106b0;
    }
    DAT_028040b4 = 0;
    if (0 < DAT_021453c8) {
      piVar5 = &DAT_02804430;
      iVar3 = -100 - DAT_021453c8;
      iVar1 = -100;
      do {
        *piVar5 = iVar1;
        iVar1 = iVar1 + -1;
        piVar5 = piVar5 + 0x16;
      } while (iVar1 != iVar3);
    }
  }
  memmove(&DAT_02804458,&DAT_02804400,iVar2 * 0x58);
  puVar4 = &DAT_02804080;
  puVar6 = &DAT_02804400;
  for (iVar1 = 0x16; DAT_021453c8 = iVar2, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
LAB_004106b0:
  DAT_021453c8 = DAT_021453c8 + 1;
  return 0;
}


