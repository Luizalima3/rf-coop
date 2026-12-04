// ===== 801cf344 FUN_801cf344 =====

/* WARNING: Removing unreachable block (ram,0x801cf57c) */
/* WARNING: Removing unreachable block (ram,0x801cf354) */

void FUN_801cf344(int *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 uVar9;
  double dVar10;
  double dVar11;
  float local_38;
  float local_34;
  float local_30;
  undefined8 local_28;
  
  dVar11 = (double)(float)param_1[0x360];
  uVar7 = (**(code **)(*param_1 + 0x128))();
  local_28 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
  dVar11 = (double)((float)(local_28 - DOUBLE_80575ec0) * (float)((double)FLOAT_80575f20 * dVar11));
  puVar8 = FUN_8017748c((double)FLOAT_80575ea8,-1,1);
  fVar1 = FLOAT_80575f24;
  if (puVar8 != (undefined *)0x0) {
    *(undefined4 *)(puVar8 + 0x124) = 0x208085;
    fVar6 = FLOAT_80575f3c;
    fVar5 = FLOAT_80570984;
    uVar2 = *param_2;
    *(undefined4 *)(puVar8 + 0x100) = uVar2;
    local_30 = FLOAT_80575ea8;
    uVar3 = param_2[1];
    *(undefined4 *)(puVar8 + 0x104) = uVar3;
    uVar4 = param_2[2];
    *(undefined4 *)(puVar8 + 0x108) = uVar4;
    *(undefined4 *)(puVar8 + 8) = uVar2;
    *(undefined4 *)(puVar8 + 0xc) = uVar3;
    *(undefined4 *)(puVar8 + 0x10) = uVar4;
    *(undefined4 *)(puVar8 + 0x160) = 0x6a;
    puVar8[0x1a4] = puVar8[0x1a4] | 0xe0;
    *(float *)(puVar8 + 0x128) = fVar1;
    *(float *)(puVar8 + 300) = fVar5;
    *(float *)(puVar8 + 0x134) = fVar6;
    local_34 = local_30;
    local_38 = local_30;
    FUN_802343e4(param_3,&local_38);
    dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if ((float)dVar10 <= FLOAT_80575eac) {
      dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      if (FLOAT_80575eb4 < (float)dVar10) {
        dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
        fVar1 = (float)dVar10;
      }
      else {
        dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
        fVar1 = FLOAT_80575eb0 + (float)dVar10;
      }
    }
    else {
      dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      fVar1 = (float)dVar10 - FLOAT_80575eb0;
    }
    local_28 = (double)(longlong)(int)(FLOAT_80575f40 * fVar1);
    *(short *)(puVar8 + 0x142) = (short)(int)(FLOAT_80575f40 * fVar1);
    *(undefined4 *)(puVar8 + 0x148) = 100;
    puVar8[0x1a4] = puVar8[0x1a4] | 0x10;
    FUN_80177d54((int)puVar8,(int *)0x0);
    *(uint *)(puVar8 + 100) = *(uint *)(puVar8 + 100) | 0x20000000;
    *(float *)(puVar8 + 0x130) = (float)dVar11;
    *(float *)(puVar8 + 0x24) = (float)dVar11;
    uVar9 = (**(code **)(*param_1 + 0x100))(param_1);
    puVar8[0x28] = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x108))(param_1);
    puVar8[0x29] = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x110))(param_1);
    puVar8[0x2a] = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x118))(param_1);
    puVar8[0x2b] = uVar9;
    *(float *)(puVar8 + 0x174) = FLOAT_80575f38;
  }
  return;
}
