/* FUN_00696770 @ 00696770  depth=2 */

int FUN_00696770(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  switch(param_1[5]) {
  case 200:
    break;
  case 0xc9:
    goto switchD_006967b6_caseD_c9;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
                    /* WARNING: Could not recover jumptable at 0x00696896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (**(code **)param_1[100])();
    return iVar5;
  default:
    iVar5 = *param_1;
    *(undefined4 *)(iVar5 + 0x14) = 0x15;
    *(int *)(iVar5 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
    return 0;
  }
  (**(code **)(param_1[100] + 4))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[5] = 0xc9;
switchD_006967b6_caseD_c9:
  iVar5 = (**(code **)param_1[100])(param_1);
  if (iVar5 != 1) {
    return iVar5;
  }
  iVar5 = param_1[9];
  if (iVar5 != 3) {
    if (iVar5 == 4) {
      if (((char)param_1[0x42] == '\0') || (*(char *)((int)param_1 + 0x109) == '\0')) {
        param_1[10] = 4;
      }
      else {
        if (*(char *)((int)param_1 + 0x109) != '\x02') {
          iVar5 = *param_1;
          *(undefined4 *)(iVar5 + 0x14) = 0x73;
          *(uint *)(iVar5 + 0x18) = (uint)*(byte *)((int)param_1 + 0x109);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        }
        param_1[10] = 5;
      }
      param_1[0xb] = 4;
    }
    else if (iVar5 == 1) {
      param_1[10] = 1;
      param_1[0xb] = 1;
    }
    else {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    goto LAB_00696817;
  }
  if ((char)param_1[0x40] == '\0') {
    if ((char)param_1[0x42] == '\0') {
      piVar1 = (int *)param_1[0x31];
      iVar5 = *piVar1;
      iVar2 = piVar1[0x15];
      iVar3 = piVar1[0x2a];
      if (iVar5 == 1) {
        if ((iVar2 == 2) && (iVar3 == 3)) goto LAB_006969ab;
      }
      else if ((iVar5 == 0x52) && ((iVar2 == 0x47 && (iVar3 == 0x42)))) goto LAB_006969ca;
      iVar4 = *param_1;
      *(int *)(iVar4 + 0x18) = iVar5;
      *(int *)(iVar4 + 0x1c) = iVar2;
      *(int *)(iVar4 + 0x20) = iVar3;
      iVar5 = *param_1;
      *(undefined4 *)(iVar5 + 0x14) = 0x70;
      (**(code **)(iVar5 + 4))(param_1,1);
      goto LAB_006969ab;
    }
    if (*(char *)((int)param_1 + 0x109) == '\0') {
LAB_006969ca:
      param_1[10] = 2;
    }
    else {
      if (*(char *)((int)param_1 + 0x109) == '\x01') goto LAB_006969ab;
      iVar5 = *param_1;
      *(undefined4 *)(iVar5 + 0x14) = 0x73;
      *(uint *)(iVar5 + 0x18) = (uint)*(byte *)((int)param_1 + 0x109);
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      param_1[10] = 3;
    }
  }
  else {
LAB_006969ab:
    param_1[10] = 3;
  }
  param_1[0xb] = 2;
LAB_00696817:
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(undefined1 *)((int)param_1 + 0x49) = 1;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 2;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x15] = 0x100;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  param_1[5] = 0xca;
  return 1;
}


