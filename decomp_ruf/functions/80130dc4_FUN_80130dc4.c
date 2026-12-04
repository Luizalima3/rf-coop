// ===== 80130dc4 FUN_80130dc4 =====

void FUN_80130dc4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80130ea4(param_1,param_2);
  if (((int *)param_1[param_1[0x12] + 0x16] == (int *)0x0) ||
     (iVar2 = *(int *)param_1[param_1[0x12] + 0x16], iVar2 == 0)) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    FUN_80004338(iVar2 + 0xcd,uVar1,8);
    param_1[0x12] = param_1[0x12] + 1;
    FUN_8010a75c(-0x7fb46260,2);
    FUN_801f100c(param_1 + 0x21a,-0x7fcc5ee7);
    FUN_801f10b8((int)(param_1 + 0x21a),0);
  }
  return;
}
