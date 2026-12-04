/* FUN_005e3aa4 @ 005e3aa4  depth=0 */
/*   str: add list MiddleMpiToThumb 0 */
/*   str: add list MiddleMpiToThumb 1 */
/*   str: add smart1movieshop0 0 %d\n */
/*   str: add smart1movieshop0 1 %d\n */
/*   str: add list 0 */
/*   str: add list 1 */

void FUN_005e3aa4(void)

{
  char cVar1;
  void *_Memory;
  FILE *_File;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  FUN_01989f0c();
  uVar4 = 0xffffffff;
  pcVar5 = &DAT_01a9be00;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((int)(~uVar4 - 1) < 0xfb) {
    if (DAT_021bc674 != 0 || DAT_021bc670 != 0) {
      _Memory = malloc(0x47310);
      if (_Memory != (void *)0x0) {
        puts("add list MiddleMpiToThumb 0");
        _File = (FILE *)(_iob_exref + 0x20);
        fflush(_File);
        FUN_005c1cf4();
        puts("add list MiddleMpiToThumb 1");
        fflush(_File);
        piVar2 = (int *)FUN_01980688();
        FUN_019baa54();
        FUN_005d2aac();
        printf("add smart1movieshop0 0 %d\n");
        fflush(_File);
        iVar3 = FUN_005eef64();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        free(_Memory);
        if (iVar3 != 0) {
          if (DAT_01a9c308 == 0) {
            PTR_DAT_01a9bf70 = &DAT_01a9c320;
          }
          printf("add smart1movieshop0 1 %d\n");
          fflush(_File);
          if (DAT_021bfcc4 == 0) {
            if (*(int *)(DAT_021bc180 + 0x58) == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = (*(int *)(DAT_021bc180 + 0x58) - *(int *)(DAT_021bc180 + 0x54) >> 3) *
                      -0x33333333;
            }
            PTR_s_SMART_CUT_PS_TS_01a9bf64 = (&PTR_s_SMART_CUT_PS_TS_01ad3340)[iVar3 * 10];
            if (*(int *)(DAT_021bc178 + 0x58) == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = (*(int *)(DAT_021bc178 + 0x58) - *(int *)(DAT_021bc178 + 0x54) >> 3) *
                      -0x33333333;
            }
            PTR_s_Smart_Video_01a9bf68 = (&PTR_s_MPEG2_VIDEO_01ad3180)[iVar3 * 10];
            if (*(int *)(DAT_021bc17c + 0x58) == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = (*(int *)(DAT_021bc17c + 0x58) - *(int *)(DAT_021bc17c + 0x54) >> 3) *
                      -0x33333333;
            }
            PTR_s_Smart_Audio_01a9bf6c = (&PTR_DAT_01ad3040)[iVar3 * 10];
          }
          puts("add list 0");
          fflush(_File);
          FUN_005e384c();
          FUN_005ea5e8();
          FUN_005d9eec();
          puts("add list 1");
          fflush(_File);
        }
      }
    }
  }
  else {
    FUN_019967b0();
  }
  FUN_0198a028();
  return;
}


