/* FUN_005264cc @ 005264cc  depth=2 */

int FUN_005264cc(void)

{
  code *pcVar1;
  code *pcVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  int in_EDX;
  char *pcVar8;
  undefined4 *puVar9;
  int local_20;
  
  if (in_EDX < 0x10) {
    puVar9 = &DAT_02182c80;
    for (iVar7 = in_EDX * 4; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar9 = 0;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if (DAT_01a951c8 != 0) {
      pcVar5 = fgets(DAT_02182c78,1000,DAT_02182c74);
      if (pcVar5 == (char *)0x0) goto LAB_00526720;
      DAT_02182cc8 = 0;
      DAT_02182cc4 = DAT_02182cc4 + 1;
      DAT_01a951c8 = 0;
    }
    pcVar2 = _pctype_exref;
    pcVar1 = __mb_cur_max_exref;
    if (0 < in_EDX) {
      local_20 = 0;
      pcVar5 = DAT_02182c78;
LAB_00526554:
      if (*(int *)pcVar1 == 1) {
        if ((*(ushort *)(*(int *)_pctype_exref + pcVar5[DAT_02182cc8] * 2) & 8) != 0)
        goto LAB_00526547;
      }
      else {
        iVar7 = _isctype((int)pcVar5[DAT_02182cc8],8);
        pcVar5 = DAT_02182c78;
        if (iVar7 != 0) {
LAB_00526547:
          DAT_02182cc8 = DAT_02182cc8 + 1;
          pcVar5 = DAT_02182c78;
          goto LAB_00526554;
        }
      }
      iVar7 = DAT_02182cc8;
      pcVar8 = pcVar5 + DAT_02182cc8;
      cVar6 = *pcVar8;
      if (((cVar6 == '\0') || (cVar6 == '#')) || (cVar6 == ';')) {
        DAT_01a951c8 = 1;
        if (local_20 < in_EAX) {
          DAT_01a951c8 = 1;
          return -2;
        }
        return local_20;
      }
      (&DAT_02182c80)[local_20] = pcVar8;
      cVar6 = *pcVar8;
      if ((cVar6 != '\"') && (cVar6 != '\'')) {
        do {
          if (*(int *)pcVar1 == 1) {
            if ((*(ushort *)(*(int *)pcVar2 + cVar6 * 2) & 8) != 0) goto LAB_00526609;
          }
          else {
            iVar4 = _isctype((int)cVar6,8);
            cVar6 = DAT_02182c78[DAT_02182cc8];
            iVar7 = DAT_02182cc8;
            pcVar5 = DAT_02182c78;
            if (iVar4 != 0) goto LAB_00526609;
          }
          if (cVar6 == '\0') goto LAB_00526670;
          iVar7 = iVar7 + 1;
          cVar6 = pcVar5[iVar7];
          DAT_02182cc8 = iVar7;
        } while( true );
      }
      (&DAT_02182c80)[local_20] = pcVar8 + 1;
      while( true ) {
        iVar7 = iVar7 + 1;
        pcVar8 = pcVar5 + iVar7;
        cVar3 = pcVar5[iVar7];
        DAT_02182cc8 = iVar7;
        if (cVar3 == cVar6) break;
        if (cVar3 == '\0') goto LAB_00526670;
      }
      goto LAB_0052661a;
    }
    local_20 = 0;
  }
  else {
    FUN_0053cca8(0x21,1,"get_token(): max >= MAX_MR_TOKEN!");
LAB_00526720:
    DAT_01a951c8 = 1;
    local_20 = -1;
  }
  return local_20;
LAB_00526609:
  pcVar8 = DAT_02182c78 + DAT_02182cc8;
  cVar3 = *pcVar8;
  pcVar5 = DAT_02182c78;
LAB_0052661a:
  if (cVar3 == '\0') {
LAB_00526670:
    if (local_20 < in_EAX + -1) {
      DAT_01a951c8 = 1;
      return -2;
    }
    DAT_01a951c8 = 1;
    return local_20;
  }
  *pcVar8 = '\0';
  DAT_02182cc8 = DAT_02182cc8 + 1;
  local_20 = local_20 + 1;
  if (in_EDX <= local_20) {
    return local_20;
  }
  goto LAB_00526554;
}


