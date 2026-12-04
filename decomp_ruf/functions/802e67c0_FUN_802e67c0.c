// ===== 802e67c0 FUN_802e67c0 =====

void FUN_802e67c0(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  
  iVar6 = *(int *)(param_1 + 0x28);
  uVar3 = *(uint *)(iVar6 + 0x3c) >> 0x1c;
  if ((uVar3 < *(uint *)(iVar6 + 0x38) >> 0x1c) && (uVar3 < (*(uint *)(iVar6 + 0x38) >> 0x14 & 0xf))
     ) {
    FUN_802ec22c(iVar6,uVar3 + 1);
    iVar6 = FUN_802ebf6c(*(int *)(param_1 + 0x28));
    uVar7 = param_2[1];
    uVar1 = *(undefined2 *)(param_2 + 2);
    puVar9 = (undefined4 *)(iVar6 + uVar3 * 0x1c);
    uVar2 = *(undefined2 *)((int)param_2 + 10);
    *puVar9 = *param_2;
    uVar5 = param_2[3];
    puVar9[1] = uVar7;
    uVar7 = param_2[4];
    *(undefined2 *)(puVar9 + 2) = uVar1;
    uVar1 = *(undefined2 *)(param_2 + 5);
    *(undefined2 *)((int)puVar9 + 10) = uVar2;
    uVar2 = *(undefined2 *)((int)param_2 + 0x16);
    puVar9[3] = uVar5;
    uVar5 = param_2[6];
    puVar9[4] = uVar7;
    *(undefined2 *)(puVar9 + 5) = uVar1;
    *(undefined2 *)((int)puVar9 + 0x16) = uVar2;
    puVar9[6] = uVar5;
    FUN_802ec2bc(*(int *)(param_1 + 0x28),*(uint *)(*(int *)(param_1 + 0x28) + 0x3c) >> 0x1c);
    bVar4 = false;
    iVar6 = FUN_802ebf8c(*(int *)(param_1 + 0x28));
    puVar8 = (undefined1 *)(iVar6 + uVar3 * 4);
    *puVar8 = 1;
    puVar8[1] = 4;
    puVar8[2] = 0x3c;
    puVar8[3] = 0;
    FUN_802ef4b8((byte *)(param_1 + 0xe8),*(uint *)(*(int *)(param_1 + 0x28) + 0x3c) >> 0x1c);
    local_18 = FLOAT_80577480;
    local_14 = FLOAT_80577480;
    if ((*(float *)(param_1 + 0x4c) == FLOAT_80577480) &&
       (*(float *)(param_1 + 0x50) == FLOAT_80577480)) {
      bVar4 = true;
    }
    if ((bVar4) && (*(uint *)(*(int *)(param_1 + 0x28) + 0x3c) >> 0x1c == 1)) {
      FUN_802ed738(&local_20,*(int *)(param_1 + 0x28),0);
      *(float *)(param_1 + 0x4c) = local_20;
      *(undefined4 *)(param_1 + 0x50) = local_1c;
    }
  }
  return;
}
