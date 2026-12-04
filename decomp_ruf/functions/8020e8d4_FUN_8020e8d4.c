// ===== 8020e8d4 FUN_8020e8d4 =====

undefined4 FUN_8020e8d4(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if (iVar3 < 0x46) {
    uVar1 = FUN_800c8888(-0x7fb63b00,iVar3);
    uVar2 = FUN_800c8804(-0x7fb63b00,iVar3);
    FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80576828) /
                         (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_80576828)),param_1);
  }
  return 0;
}
