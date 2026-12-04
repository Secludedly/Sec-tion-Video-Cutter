/* FUN_00506568 @ 00506568  depth=2 */

char FUN_00506568(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(*in_EAX + 0x54) + 100);
  if (((((iVar1 == 0x17) || (iVar1 == 1)) || (iVar1 == 0x2a)) || (iVar1 == 0x29)) ||
     (((((iVar1 == 0x2f || (iVar1 == 2)) || (iVar1 == 0x1d)) &&
       (((iVar2 = in_EAX[2], iVar2 == 0 || (iVar2 == 0x10000001)) || (iVar2 == 0x10000002)))) ||
      (iVar1 == 0x21)))) {
    return '\0';
  }
  if (iVar1 == 0x1b) {
    return '\x01';
  }
  if (iVar1 == 0x1d) {
    iVar2 = in_EAX[2];
    if (iVar2 == 0x10000004) {
      return '\x01';
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 0x1e) {
        return '\x02';
      }
      goto LAB_005065b3;
    }
    if (in_EAX[2] == 0x10000004) {
      return '\x01';
    }
    iVar2 = in_EAX[2];
  }
  if (iVar2 == 0x10000005) {
    return '\x02';
  }
  if (iVar2 == 0x43564548) {
    return '\x03';
  }
LAB_005065b3:
  if ((iVar1 == 0x2e) || (((iVar1 == 2 || (iVar1 == 0x1d)) && (in_EAX[2] == 0x31435657)))) {
    return '\x04';
  }
  if ((iVar1 == 6) && (in_EAX[0x135] != 0)) {
    return (*(int *)(in_EAX[0x135] + 0x10) != 0x20525644) * '\x05';
  }
  return '\x05';
}


