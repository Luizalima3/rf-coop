// ===== 802d3a64 FUN_802d3a64 =====

void FUN_802d3a64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar4 = 0;
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(iVar1 + 0x100); iVar3 = iVar3 + 1) {
    piVar2 = *(int **)(*(int *)(iVar1 + 0xfc) + iVar4 + 4);
    (**(code **)(*piVar2 + 0x24))(piVar2,(int)uVar5,param_3);
    iVar4 = iVar4 + 8;
  }
  FUN_802d1674(iVar1,(int)uVar5,param_3,param_4);
  FUN_80255a54();
  return;
}
