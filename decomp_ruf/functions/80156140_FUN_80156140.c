// ===== 80156140 FUN_80156140 =====

undefined4 FUN_80156140(double param_1,double param_2,double param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if (*(int *)(param_4 + *(int *)(param_4 + 0x4c) * 4 + 0x28) < 0) {
    uVar2 = 0;
  }
  else {
    local_28 = (float)param_1;
    local_24 = (float)param_2;
    local_20 = (float)param_3;
    local_18 = 0;
    local_1c = FLOAT_805748fc;
    local_14 = 0;
    local_13 = 0;
    if (*(int *)(param_4 + 0x54) != 0) {
      FUN_800b31a0(*(int *)(param_4 + 0x54),0xc);
      *(undefined4 *)(param_4 + 0x54) = 0;
    }
    uVar3 = FUN_800c8794(-0x7fb63b00,*(int *)(param_4 + *(int *)(param_4 + 0x4c) * 4 + 0x28));
    piVar4 = FUN_800eb4f0(uVar3,0,&local_28,0);
    *(int **)(param_4 + 0x54) = piVar4;
    FUN_8007b03c(&DAT_8046ad74,piVar4);
    *(uint *)(*(int *)(param_4 + 0x54) + 0x148) =
         *(uint *)(*(int *)(param_4 + 0x54) + 0x148) | 0x400000;
    *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) =
         *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) | 0x4000000;
    *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) =
         *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) | 0x20000000;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0x1b0) = 1;
    FUN_800b2e68(*(int *)(param_4 + 0x54));
    *(undefined1 *)(*(int *)(param_4 + 0x54) + 0x162d) = 1;
    fVar1 = FLOAT_805748fc;
    uVar2 = 1;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0x15c) = DAT_8046ad78;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0xed4) = 0;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0xed0) = 7;
    iVar5 = *(int *)(param_4 + 0x54);
    *(float *)(iVar5 + 0x10) = fVar1;
    *(float *)(iVar5 + 0x14) = fVar1;
    *(float *)(iVar5 + 0x18) = fVar1;
  }
  return uVar2;
}
