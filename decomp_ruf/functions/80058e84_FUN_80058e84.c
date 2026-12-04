// ===== 80058e84 FUN_80058e84 =====

undefined4 FUN_80058e84(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_3 * 0x14;
  if (*(int *)(param_1 + iVar4 + 4) != 0) {
    FUN_80058f78(param_1,param_3,1);
  }
  iVar1 = FUN_80037914(param_2);
  *(int *)(param_1 + iVar4) = iVar1;
  uVar5 = *(uint *)(iVar1 + 8);
  *(uint *)(param_1 + iVar4 + 8) = uVar5;
  piVar2 = (int *)FUN_80058868(uVar5 * 4 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,&LAB_80058f6c,(undefined *)0x0,4,uVar5);
  }
  piVar2 = (int *)(param_1 + iVar4);
  piVar2[1] = (int)piVar3;
  piVar2[4] = 1;
  for (iVar4 = 0; iVar4 < piVar2[2]; iVar4 = iVar4 + 1) {
    iVar1 = FUN_80037988(*piVar2,iVar4);
    *piVar3 = iVar1;
    FUN_80031edc(iVar1);
    piVar3 = piVar3 + 1;
  }
  return 1;
}
