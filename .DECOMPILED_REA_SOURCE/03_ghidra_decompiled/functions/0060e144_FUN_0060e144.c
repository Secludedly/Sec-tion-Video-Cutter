/* FUN_0060e144 @ 0060e144  depth=1 */

void FUN_0060e144(int param_1)

{
  char cVar1;
  char *pcVar2;
  UINT UVar3;
  uint uVar4;
  char *pcVar5;
  uint local_468;
  int local_464;
  CHAR local_428 [1045];
  undefined4 local_13;
  undefined2 local_f;
  undefined1 local_d;
  
  FUN_01989f0c();
  local_468 = GetLogicalDrives();
  *(uint *)(param_1 + 0x218) = local_468;
  local_464 = 0;
  do {
    FUN_00662d10();
    *(undefined **)(param_1 + 0x17c + local_464 * 4) = &DAT_021d88e0;
    if ((local_468 & 1) != 0) {
      local_d = 0;
      local_f = CONCAT11(0x3a,(char)local_464 + 'A');
      local_13 = CONCAT31(0x5c3a,(char)local_464 + 'A');
      local_428[0] = '\0';
      UVar3 = GetDriveTypeA((LPCSTR)&local_13);
      *(UINT *)(param_1 + 0x21c + local_464 * 4) = UVar3;
      if (UVar3 == 2) {
        FUN_00662d10();
switchD_0060e57a_caseD_2:
        *(undefined **)(param_1 + 0x17c + local_464 * 4) = &DAT_021d8960;
        goto LAB_0060e304;
      }
      if (UVar3 == 4) {
        FUN_00662d10();
switchD_0060e57a_caseD_4:
        *(undefined **)(param_1 + 0x17c + local_464 * 4) = &DAT_021d8a20;
      }
      else {
        GetVolumeInformationA
                  ((LPCSTR)&local_13,local_428,0x400,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                   (LPSTR)0x0,0);
        FUN_00662d10();
        switch(UVar3) {
        default:
          break;
        case 2:
          goto switchD_0060e57a_caseD_2;
        case 3:
          break;
        case 4:
          goto switchD_0060e57a_caseD_4;
        case 5:
          *(undefined **)(param_1 + 0x17c + local_464 * 4) = &DAT_021d8920;
          break;
        case 6:
          *(undefined **)(param_1 + 0x17c + local_464 * 4) = &DAT_021d89e0;
        }
      }
LAB_0060e304:
      FUN_00662d84();
      FUN_00662d84();
      FUN_00662d58();
      FUN_00662ed4();
      FUN_00662d58();
      FUN_00662ed4();
      FUN_00662d58();
      FUN_00662ed4();
      FUN_00662d10();
      FUN_00662b6c();
      FUN_00662b6c();
      FUN_00662b6c();
      FUN_00662b6c();
      FUN_00662b6c();
      pcVar2 = *(char **)(param_1 + 0x114 + local_464 * 4);
      uVar4 = 0xffffffff;
      pcVar5 = pcVar2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar2[~uVar4 - 2] = '\0';
    }
    if (local_464 == 0x19) {
      FUN_0198a028();
      return;
    }
    local_464 = local_464 + 1;
    local_468 = local_468 >> 1;
  } while( true );
}


