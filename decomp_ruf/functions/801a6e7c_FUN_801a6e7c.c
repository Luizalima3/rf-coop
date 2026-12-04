// ===== 801a6e7c FUN_801a6e7c =====

/* WARNING: Removing unreachable block (ram,0x801a716c) */
/* WARNING: Removing unreachable block (ram,0x801a7164) */
/* WARNING: Removing unreachable block (ram,0x801a6e94) */
/* WARNING: Removing unreachable block (ram,0x801a6e8c) */

undefined4 FUN_801a6e7c(int param_1,int *param_2)

{
  double dVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  
  dVar7 = DOUBLE_805759f0;
  fVar2 = FLOAT_80570910;
  local_4c = (float)param_2[0x33d];
  local_48 = (float)param_2[0x33e];
  local_40 = 0x43300000;
  local_44 = (float)param_2[0x33f];
  uVar5 = *(int *)(param_1 + 0x2c) + 1;
  uStack_3c = uVar5 ^ 0x80000000;
  *(uint *)(param_1 + 0x2c) = uVar5;
  fVar2 = fVar2 * (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar7) +
          *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = fVar2;
  dVar7 = (double)(fVar2 + local_48);
  dVar6 = (double)FUN_80089fc8((double)local_4c,(double)local_44,
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_805759e4 == dVar6) {
    dVar6 = (double)(float)((double)FLOAT_805759e0 + dVar7);
  }
  if (dVar7 < dVar6) {
    dVar7 = dVar6;
    FUN_8010a754(-0x7fb46260,0x1019,&local_4c);
    fVar2 = FLOAT_805759e8;
    local_40 = 0x43300000;
    uStack_3c = 4U - *(int *)(param_1 + 0x18) ^ 0x80000000;
    iVar3 = *(int *)(param_1 + 0x18) + -1;
    dVar1 = (double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_805759f0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x18) = iVar3;
    *(float *)(param_1 + 0x14) = (float)dVar6;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x10) * (fVar2 / (float)dVar1);
    if (iVar3 < 1) {
      (**(code **)(*param_2 + 0x1c))(param_2,&local_4c);
      return 0;
    }
    if (DAT_80356270 == 0) {
      piVar4 = FUN_800d783c(0x41,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(0x41,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (piVar4 != (int *)0x0) {
      iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar4[8] = iVar3;
      piVar4[9] = 0;
    }
    if (DAT_803561cc == 0) {
      piVar4 = FUN_800d783c(0x18,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(0x18,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (piVar4 != (int *)0x0) {
      iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar4[8] = iVar3;
      piVar4[9] = 0;
    }
  }
  local_48 = (float)dVar7;
  local_58 = *(float *)(param_1 + 0x1c);
  local_54 = *(undefined4 *)(param_1 + 0x20);
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) * FLOAT_80570914;
  local_50 = *(undefined4 *)(param_1 + 0x24);
  FUN_802343c8((double)*(float *)(param_1 + 0x28),&local_58,&local_58);
  FUN_80234380(&local_4c,&local_58,&local_4c);
  *(undefined1 *)(param_2 + 0x34f) = 1;
  param_2[0x343] = (int)local_4c;
  param_2[0x344] = (int)local_48;
  param_2[0x345] = (int)local_44;
  param_2[0x33d] = (int)local_4c;
  param_2[0x33e] = (int)local_48;
  param_2[0x33f] = (int)local_44;
  return 1;
}
