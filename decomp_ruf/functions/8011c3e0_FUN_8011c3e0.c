// ===== 8011c3e0 FUN_8011c3e0 =====

uint FUN_8011c3e0(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  ushort uVar7;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar9;
  undefined2 uVar8;
  int iVar10;
  int iVar11;
  
  piVar1 = (int *)(**(code **)(*param_3 + 0xc))(param_3,0,param_2,0);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    param_1[5] = param_4;
    FUN_802ee708(param_1,piVar1);
    uVar7 = FUN_802ee818((int)param_1);
    if (uVar7 == 0) {
      param_1[6] = 1;
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          puVar3 = (uint *)FUN_80040cd8(*piVar1,4,piVar1[3],piVar1 + 6);
        }
        else {
          puVar3 = (uint *)FUN_80094e80((int)(piVar1 + 9),0x20,4);
        }
      }
      else {
        puVar3 = (uint *)FUN_80040db8(*piVar1,4,piVar1[3],piVar1 + 6);
      }
      param_1[4] = (int)puVar3;
      uVar2 = (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],param_1,param_3);
      *puVar3 = uVar2;
      uVar2 = (-uVar2 | uVar2) >> 0x1f;
    }
    else {
      param_1[6] = (uint)uVar7;
      iVar4 = FUN_802ee834((int)param_1);
      iVar11 = *(int *)(param_1[5] + 0x14);
      iVar10 = param_1[6] << 2;
      piVar1 = (int *)FUN_800545e4();
      if (iVar10 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          puVar5 = (undefined4 *)FUN_80040cd8(*piVar1,iVar10,piVar1[3],piVar1 + 6);
        }
        else {
          puVar5 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,iVar10);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_80040db8(*piVar1,iVar10,piVar1[3],piVar1 + 6);
      }
      param_1[4] = (int)puVar5;
      for (iVar10 = 0; iVar10 < (int)(uint)uVar7; iVar10 = iVar10 + 1) {
        puVar6 = FUN_802e5528(iVar11,iVar4);
        if (puVar6 == (undefined4 *)0x0) {
          return 0;
        }
        bVar9 = FUN_802ee854((int)param_1);
        uVar8 = FUN_802ee988(param_1,puVar6,(uint)bVar9);
        piVar1 = (int *)(**(code **)(*(int *)param_1[5] + 0x10))();
        *puVar5 = piVar1;
        (**(code **)(*piVar1 + 0x10))(piVar1,param_1[1],param_3,uVar8);
        iVar4 = iVar4 + 0x14;
        puVar5 = puVar5 + 1;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
