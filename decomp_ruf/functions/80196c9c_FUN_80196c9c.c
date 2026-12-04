// ===== 80196c9c FUN_80196c9c =====

undefined4 FUN_80196c9c(int param_1,float *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  iVar3 = 0x1f;
  while ((((*param_2 <= *(float *)((int)&DAT_803705f0 + iVar1) ||
           (*(float *)((int)&DAT_803705f8 + iVar1) <= *param_2)) ||
          (param_2[1] <= *(float *)((int)&DAT_803705f4 + iVar1))) ||
         (*(float *)((int)&DAT_803705fc + iVar1) <= param_2[1]))) {
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x10;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  *param_3 = (char)(&DAT_803707e0)[iVar2];
  *(char *)(param_1 + 0x793) = (char)(&DAT_803707e0)[iVar2];
  switch((&DAT_803707e0)[iVar2]) {
  case 0xc:
    iVar1 = FUN_8014d9a4(0x58);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x11:
    iVar1 = FUN_8014d9a4(0x57);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x16:
    iVar1 = FUN_8014d9a4(0x48);
    if (iVar1 != 0) {
      *param_3 = 0x19;
    }
    break;
  case 0x17:
    iVar1 = FUN_8014d9a4(0x2049);
    if (iVar1 == 3) {
      *param_3 = 0x1a;
    }
    break;
  case 0x18:
    iVar1 = FUN_8014d9a4(0x4b);
    if (iVar1 != 0) {
      *param_3 = 0x1b;
    }
    break;
  case 0x28:
    if (DAT_80492833 == '\0') {
      return 0;
    }
    break;
  case 0x36:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x3a:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x3d:
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x3e:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
