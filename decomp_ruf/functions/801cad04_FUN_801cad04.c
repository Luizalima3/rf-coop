// ===== 801cad04 FUN_801cad04 =====

void FUN_801cad04(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[2] != param_2) {
    FUN_801cadb0(param_1,param_2);
    param_1[2] = param_2;
    iVar1 = FUN_801cb5d0(param_1,param_2,0);
    iVar2 = FUN_801cb5d0(param_1,param_2,1);
    iVar3 = FUN_801cb5d0(param_1,param_2,2);
    FUN_801cbae8(-0x7fb44830,iVar1,iVar2,iVar3);
  }
  return;
}
