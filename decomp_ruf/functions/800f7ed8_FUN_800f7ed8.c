// ===== 800f7ed8 FUN_800f7ed8 =====

bool FUN_800f7ed8(int *param_1,char *param_2)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = FUN_80276158((int)(param_1 + 6),param_2);
  if (iVar1 != 0) {
    FUN_802761b0((int)(param_1 + 6),&DAT_80338ff8,param_1 + 1);
    param_1[5] = param_1[3];
    FUN_800f7f90(param_1);
  }
  return iVar1 != 0;
}
