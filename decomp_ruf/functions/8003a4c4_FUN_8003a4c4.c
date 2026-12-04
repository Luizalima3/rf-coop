// ===== 8003a4c4 FUN_8003a4c4 =====

uint FUN_8003a4c4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = ((uint)param_1[1] >> 8 & 0xff) * *param_1;
    uVar1 = FUN_8004ca24(iVar2);
    FUN_80004338(uVar1,param_1[2],iVar2);
  }
  return uVar1;
}
