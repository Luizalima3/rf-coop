// ===== 8030ec84 FUN_8030ec84 =====

/* WARNING: Removing unreachable block (ram,0x8030ecb4) */

int FUN_8030ec84(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = countLeadingZeros(param_3);
  if (param_3 == 0) {
    param_3 = *param_1;
  }
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 6) == '\x01') {
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  else {
    if (*(char *)(iVar2 + 6) != '\0') {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0x14) + param_3;
    if (uVar1 >> 5 != 0) {
      iVar2 = iVar2 + 8;
    }
  }
  return *param_2 + iVar2;
}
