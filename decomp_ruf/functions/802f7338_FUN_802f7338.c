// ===== 802f7338 FUN_802f7338 =====

void FUN_802f7338(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (**(code **)(*(int *)param_2[2] + 0xc))((int *)param_2[2],param_2[4]);
  if (uVar3 != 0) {
    FUN_80004338(uVar3,param_2[3],param_2[4]);
    iVar1 = *param_2;
    *(int *)(param_1 + 0x28) = param_2[3];
    piVar4 = (int *)*param_2;
    iVar6 = param_2[1];
    iVar5 = param_2[2];
    iVar2 = param_2[4];
    *(int **)(param_1 + 0x1c) = piVar4;
    *(int *)(param_1 + 0x20) = iVar6;
    *(int *)(param_1 + 0x24) = iVar5;
    *(int *)(param_1 + 0x2c) = iVar2;
    *(uint *)(param_1 + 0x28) = uVar3;
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,uVar3,*(undefined4 *)(param_1 + 0x90));
      if (4 < iVar1) {
        iVar1 = 4;
      }
      *(char *)(param_1 + 0x8d) = (char)iVar1;
    }
  }
  return;
}
