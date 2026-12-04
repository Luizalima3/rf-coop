// ===== 8019b39c FUN_8019b39c =====

void FUN_8019b39c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  double dVar7;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 1) {
    iVar3 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0x18));
    piVar5 = (int *)FUN_800545e4();
    if (piVar5[4] == 0) {
      if (piVar5[8] == 0) {
        piVar5 = (int *)FUN_80040cd8(*piVar5,0x48,piVar5[3],piVar5 + 6);
      }
      else {
        piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x48);
      }
    }
    else {
      piVar5 = (int *)FUN_80040db8(*piVar5,0x48,piVar5[3],piVar5 + 6);
    }
    if (piVar5 != (int *)0x0) {
      FUN_800514a0(piVar5,iVar3);
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x18);
    *(int **)(param_1 + 0x500) = piVar5;
    local_38 = FLOAT_8057570c;
    local_4c = (float)(&DAT_804a1a18)[uVar4 * 0xd];
    local_48 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
    local_44 = (&DAT_804a1a20)[uVar4 * 0xd];
    fVar6 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
    local_40 = FLOAT_8057570c * (float)(&DAT_804a1a24)[uVar4 * 0xd];
    local_3c = FLOAT_8057570c * (float)(&DAT_804a1a28)[uVar4 * 0xd];
    *(float *)(param_1 + 0x504) = *(float *)(param_1 + 0x504) + local_4c;
    local_38 = local_38 * fVar6;
    dVar7 = (double)FLOAT_80575710;
    *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x508) + local_48;
    *(undefined4 *)(param_1 + 0x50c) = local_44;
    local_7c = (float)(&DAT_804a1a30)[uVar4 * 0xd];
    local_78 = (&DAT_804a1a34)[uVar4 * 0xd];
    local_74 = (&DAT_804a1a38)[uVar4 * 0xd];
    FUN_802343c8(dVar7,&local_7c,&local_7c);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x1c) = local_7c;
    *(undefined4 *)(iVar3 + 0x20) = local_78;
    *(undefined4 *)(iVar3 + 0x24) = local_74;
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x10) = local_40;
    *(float *)(iVar3 + 0x14) = local_3c;
    *(float *)(iVar3 + 0x18) = local_38;
    uVar1 = *(undefined4 *)(param_1 + 0x50c);
    uVar2 = *(undefined4 *)(param_1 + 0x508);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 4) = *(float *)(param_1 + 0x504) + *(float *)(param_1 + 0x510);
    *(undefined4 *)(iVar3 + 8) = uVar2;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    if ((*(int *)(param_1 + 0x480) != 0) &&
       (iVar3 = FUN_8004c630(*(int *)(param_1 + 0x480)), 1 < iVar3)) {
      *(undefined4 *)(param_1 + 0x484) = 1;
    }
  }
  else if (iVar3 < 1) {
    if ((-1 < iVar3) && (*(ushort *)(param_1 + 0x1c) != 0x2e8)) {
      iVar3 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0x1c));
      piVar5 = (int *)FUN_800545e4();
      if (piVar5[4] == 0) {
        if (piVar5[8] == 0) {
          piVar5 = (int *)FUN_80040cd8(*piVar5,0x48,piVar5[3],piVar5 + 6);
        }
        else {
          piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x48);
        }
      }
      else {
        piVar5 = (int *)FUN_80040db8(*piVar5,0x48,piVar5[3],piVar5 + 6);
      }
      if (piVar5 != (int *)0x0) {
        FUN_800514a0(piVar5,iVar3);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
      *(int **)(param_1 + 0x500) = piVar5;
      local_20 = FLOAT_8057570c;
      local_34 = (float)(&DAT_804a1a18)[uVar4 * 0xd];
      local_30 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
      local_2c = (&DAT_804a1a20)[uVar4 * 0xd];
      fVar6 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
      local_28 = FLOAT_8057570c * (float)(&DAT_804a1a24)[uVar4 * 0xd];
      local_24 = FLOAT_8057570c * (float)(&DAT_804a1a28)[uVar4 * 0xd];
      *(float *)(param_1 + 0x504) = *(float *)(param_1 + 0x504) + local_34;
      local_20 = local_20 * fVar6;
      dVar7 = (double)FLOAT_80575710;
      *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x508) + local_30;
      *(undefined4 *)(param_1 + 0x50c) = local_2c;
      local_70 = (float)(&DAT_804a1a30)[uVar4 * 0xd];
      local_6c = (&DAT_804a1a34)[uVar4 * 0xd];
      local_68 = (&DAT_804a1a38)[uVar4 * 0xd];
      FUN_802343c8(dVar7,&local_70,&local_70);
      iVar3 = *(int *)(param_1 + 0x500);
      *(float *)(iVar3 + 0x1c) = local_70;
      *(undefined4 *)(iVar3 + 0x20) = local_6c;
      *(undefined4 *)(iVar3 + 0x24) = local_68;
      iVar3 = *(int *)(param_1 + 0x500);
      *(float *)(iVar3 + 0x10) = local_28;
      *(float *)(iVar3 + 0x14) = local_24;
      *(float *)(iVar3 + 0x18) = local_20;
      uVar1 = *(undefined4 *)(param_1 + 0x50c);
      uVar2 = *(undefined4 *)(param_1 + 0x508);
      iVar3 = *(int *)(param_1 + 0x500);
      *(float *)(iVar3 + 4) = *(float *)(param_1 + 0x504) + *(float *)(param_1 + 0x510);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
      if ((*(int *)(param_1 + 0x480) != 0) &&
         (iVar3 = FUN_8004c630(*(int *)(param_1 + 0x480)), 1 < iVar3)) {
        *(undefined4 *)(param_1 + 0x484) = 1;
      }
    }
  }
  else if (iVar3 < 3) {
    iVar3 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0x18));
    piVar5 = (int *)FUN_800545e4();
    if (piVar5[4] == 0) {
      if (piVar5[8] == 0) {
        piVar5 = (int *)FUN_80040cd8(*piVar5,0x48,piVar5[3],piVar5 + 6);
      }
      else {
        piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x48);
      }
    }
    else {
      piVar5 = (int *)FUN_80040db8(*piVar5,0x48,piVar5[3],piVar5 + 6);
    }
    if (piVar5 != (int *)0x0) {
      FUN_800514a0(piVar5,iVar3);
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x18);
    *(int **)(param_1 + 0x500) = piVar5;
    local_50 = FLOAT_8057570c;
    local_64 = (float)(&DAT_804a1a18)[uVar4 * 0xd];
    local_60 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
    local_5c = (&DAT_804a1a20)[uVar4 * 0xd];
    fVar6 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
    local_58 = FLOAT_8057570c * (float)(&DAT_804a1a24)[uVar4 * 0xd];
    local_54 = FLOAT_8057570c * (float)(&DAT_804a1a28)[uVar4 * 0xd];
    *(float *)(param_1 + 0x504) = *(float *)(param_1 + 0x504) + local_64;
    local_50 = local_50 * fVar6;
    dVar7 = (double)FLOAT_80575710;
    *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x508) + local_60;
    *(undefined4 *)(param_1 + 0x50c) = local_5c;
    local_88 = (float)(&DAT_804a1a30)[uVar4 * 0xd];
    local_84 = (&DAT_804a1a34)[uVar4 * 0xd];
    local_80 = (&DAT_804a1a38)[uVar4 * 0xd];
    FUN_802343c8(dVar7,&local_88,&local_88);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x1c) = local_88;
    *(undefined4 *)(iVar3 + 0x20) = local_84;
    *(undefined4 *)(iVar3 + 0x24) = local_80;
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 0x10) = local_58;
    *(float *)(iVar3 + 0x14) = local_54;
    *(float *)(iVar3 + 0x18) = local_50;
    uVar1 = *(undefined4 *)(param_1 + 0x50c);
    uVar2 = *(undefined4 *)(param_1 + 0x508);
    iVar3 = *(int *)(param_1 + 0x500);
    *(float *)(iVar3 + 4) = *(float *)(param_1 + 0x504) + *(float *)(param_1 + 0x510);
    *(undefined4 *)(iVar3 + 8) = uVar2;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    if ((*(int *)(param_1 + 0x480) != 0) &&
       (iVar3 = FUN_8004c630(*(int *)(param_1 + 0x480)), 0 < iVar3)) {
      *(undefined4 *)(param_1 + 0x484) = 0;
    }
  }
  return;
}
