// ===== 80293cdc FUN_80293cdc =====

void FUN_80293cdc(char *param_1)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = &DAT_8053d98c;
  if (*param_1 != '\0') {
    return;
  }
  iVar2 = 4;
  while ((*(char *)((int)psVar1 + 0x119) == '\0' || (*psVar1 != CONCAT11(param_1[2],param_1[1])))) {
    psVar1 = psVar1 + 0x8e;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  }
  *(char *)(psVar1 + 0x8c) = param_1[3];
  psVar1[0x85] = CONCAT11(param_1[5],param_1[4]);
  psVar1[0x86] = CONCAT11(param_1[7],param_1[6]);
  return;
}
