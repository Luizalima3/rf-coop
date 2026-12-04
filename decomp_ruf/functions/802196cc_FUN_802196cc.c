// ===== 802196cc FUN_802196cc =====

void FUN_802196cc(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar1 = FUN_80074e90(*(int *)(param_1 + 0x68)), iVar1 != 0)) {
    piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
    iVar1 = FUN_8021866c(param_1);
    cVar3 = FUN_800ed39c(*(int *)(iVar1 + 0xc),*(int *)(param_1 + 0x68),0xd7);
    (**(code **)(*piVar2 + 0x54))((double)FLOAT_805769d0,piVar2,cVar3,1,0);
  }
  FUN_8021854c(param_1,0);
  return;
}
