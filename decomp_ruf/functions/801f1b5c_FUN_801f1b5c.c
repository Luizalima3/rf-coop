// ===== 801f1b5c FUN_801f1b5c =====

undefined4 FUN_801f1b5c(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((((-1 < iVar3) && (iVar3 < 0x46)) && (iVar1 = FUN_800c8794(-0x7fb63b00,iVar3), -1 < iVar1)) &&
     (iVar1 < 0xab)) {
    psVar2 = (short *)FUN_800c8cc4(-0x7fb63b00,iVar3);
    FUN_801006a4(param_1,psVar2,0);
  }
  return 1;
}
