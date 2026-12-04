/* FUN_0054d42c @ 0054d42c  depth=2 */

void FUN_0054d42c(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 *in_EAX;
  int iVar3;
  char cVar4;
  char *in_EDX;
  undefined1 *local_20;
  
  pcVar1 = __mb_cur_max_exref;
  cVar4 = *in_EDX;
  while (cVar4 != '\0') {
    if (*(int *)pcVar1 == 1) {
      if ((*(ushort *)(*(int *)_pctype_exref + cVar4 * 2) & 8) == 0) goto LAB_0054d47e;
    }
    else {
      iVar3 = _isctype((int)cVar4,8);
      if (iVar3 == 0) {
LAB_0054d47e:
        cVar4 = *in_EDX;
        goto LAB_0054d484;
      }
    }
    in_EDX = in_EDX + 1;
    cVar4 = *in_EDX;
  }
  cVar4 = '\0';
LAB_0054d484:
  pcVar2 = _pctype_exref;
  pcVar1 = __mb_cur_max_exref;
LAB_0054d498:
  local_20 = in_EAX + 1;
  if (cVar4 != '\0') {
    if (*(int *)pcVar1 != 1) {
      iVar3 = _isctype((int)cVar4,8);
      cVar4 = *in_EDX;
      if (iVar3 != 0) goto LAB_0054d4cf;
LAB_0054d53e:
      iVar3 = tolower((int)cVar4);
      *in_EAX = (char)iVar3;
      in_EDX = in_EDX + 1;
      goto LAB_0054d51b;
    }
    if ((*(ushort *)(*(int *)_pctype_exref + cVar4 * 2) & 8) == 0) goto LAB_0054d53e;
LAB_0054d4cf:
    if (cVar4 != '\0') {
      do {
        if (*(int *)pcVar1 == 1) {
          if ((*(ushort *)(*(int *)pcVar2 + cVar4 * 2) & 8) == 0) goto LAB_0054d50c;
        }
        else {
          iVar3 = _isctype((int)cVar4,8);
          if (iVar3 == 0) goto LAB_0054d50c;
        }
        in_EDX = in_EDX + 1;
        cVar4 = *in_EDX;
        if (cVar4 == '\0') break;
      } while( true );
    }
  }
LAB_0054d4a3:
  *in_EAX = 0;
  return;
LAB_0054d50c:
  if (*in_EDX == '\0') goto LAB_0054d4a3;
  *in_EAX = 0x20;
LAB_0054d51b:
  cVar4 = *in_EDX;
  in_EAX = local_20;
  goto LAB_0054d498;
}


