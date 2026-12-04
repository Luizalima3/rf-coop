// ===== 801ae660 FUN_801ae660 =====

/* WARNING: Removing unreachable block (ram,0x801aeb90) */
/* WARNING: Removing unreachable block (ram,0x801aeb0c) */
/* WARNING: Removing unreachable block (ram,0x801aeb08) */
/* WARNING: Removing unreachable block (ram,0x801aeb04) */
/* WARNING: Removing unreachable block (ram,0x801aeb00) */
/* WARNING: Removing unreachable block (ram,0x801ae670) */

undefined4 FUN_801ae660(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  double dVar6;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  FUN_800f737c((int *)(param_1 + 8));
  if ((((*(int *)(param_1 + 0xc) != 0) &&
       (FUN_801ae464(*(int *)(param_1 + 0xc)), *(int *)(param_1 + 0x10) != 0)) &&
      (2 < *(int *)(param_1 + 0x28))) && (iVar2 = FUN_80031cf8(param_2[0x1c],0x15), iVar2 != 0)) {
    FUN_800315c0(*(float **)(*(int *)(param_1 + 0xc) + 0x70),*(float **)(iVar2 + 0x50));
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 3) {
    if (FLOAT_80575b1c <= *(float *)(param_2[0x1c] + 0x54)) {
      FUN_801c35dc((int)param_2,0x24c4);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
  }
  else if (iVar2 < 3) {
    if (iVar2 == 1) {
      if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575b0c) {
        dVar6 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
        (**(code **)(*param_2 + 0x24))
                  ((double)(float)((double)FLOAT_80575b10 *
                                   (double)(float)((double)*(float *)(param_1 + 0x14) - dVar6) +
                                  dVar6),param_2);
      }
      else {
        uVar3 = FUN_8010a75c(-0x7fb46260,0x24c2);
        *(undefined4 *)(param_1 + 0x118) = uVar3;
        FUN_8010a75c(-0x7fb46260,0x24c1);
        *(undefined4 *)(param_1 + 0x10) = 1;
        FUN_800f7324((int *)(param_1 + 8));
        FUN_800f733c((int *)(param_1 + 8),(float *)&DAT_80371f48,0x1e,1);
        FUN_800f7344((int *)(param_1 + 8),(float *)&DAT_804dbe6c,0x1e,1);
        (**(code **)(*param_2 + 0x24))((double)*(float *)(param_1 + 0x14),param_2);
        iVar2 = FUN_80031cf8(param_2[0x1c],0x15);
        if (iVar2 != 0) {
          FUN_800315c0(*(float **)(*(int *)(param_1 + 0xc) + 0x70),*(float **)(iVar2 + 0x50));
          puVar4 = *(undefined4 **)(iVar2 + 0x50);
          uVar3 = puVar4[1];
          *(undefined4 *)(param_1 + 0x11c) = *puVar4;
          *(undefined4 *)(param_1 + 0x120) = uVar3;
          uVar3 = puVar4[3];
          *(undefined4 *)(param_1 + 0x124) = puVar4[2];
          *(undefined4 *)(param_1 + 0x128) = uVar3;
          uVar3 = puVar4[5];
          *(undefined4 *)(param_1 + 300) = puVar4[4];
          *(undefined4 *)(param_1 + 0x130) = uVar3;
          uVar3 = puVar4[7];
          *(undefined4 *)(param_1 + 0x134) = puVar4[6];
          *(undefined4 *)(param_1 + 0x138) = uVar3;
          uVar3 = puVar4[9];
          *(undefined4 *)(param_1 + 0x13c) = puVar4[8];
          *(undefined4 *)(param_1 + 0x140) = uVar3;
          uVar3 = puVar4[0xb];
          *(undefined4 *)(param_1 + 0x144) = puVar4[10];
          *(undefined4 *)(param_1 + 0x148) = uVar3;
        }
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        if (DAT_80571378 == '\0') {
          DAT_804dc4b0 = &DAT_803723b0;
          DAT_804dc4b4 = FUN_801c38ac(&DAT_804dc4b0);
          DAT_804dc4b0 = &DAT_803730f0;
          DAT_804dc4c8 = FLOAT_80575af4;
          DAT_804dc4c4 = FLOAT_80575af4;
          DAT_804dc4c0 = FLOAT_80575af4;
          DAT_80571378 = '\x01';
        }
        piVar5 = (int *)(&DAT_804dc998)[DAT_804dc4b4];
        iVar2 = (**(code **)(*piVar5 + 0x10))(piVar5,param_2);
        if (iVar2 == 0) {
          (**(code **)(*piVar5 + 0x14))(piVar5,param_2);
          uVar3 = (**(code **)(*param_2 + 0x1e4))(param_2);
          (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar3,0,1);
          param_2[0x34c] = 1;
          FUN_801ae440(*(int *)(param_1 + 0xc));
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        }
      }
    }
    else if (FLOAT_80575b14 < *(float *)(param_2[0x1c] + 0x54)) {
      *(int *)(param_1 + 0x28) = iVar2 + 1;
    }
    else {
      *(float *)(param_1 + 0x138) = *(float *)(param_1 + 0x138) - FLOAT_80575b18;
      FUN_800315c0(*(float **)(*(int *)(param_1 + 0xc) + 0x70),(float *)(param_1 + 0x11c));
    }
  }
  else if (iVar2 == 5) {
    if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575b30) {
      fVar1 = *(float *)(param_1 + 0x18) + FLOAT_80575b34;
      *(float *)(param_1 + 0x114) = FLOAT_80575b2c;
      *(float *)(param_1 + 0x18) = fVar1;
      *(float *)(param_1 + 0x110) = fVar1;
    }
    else {
      FUN_801c2590(param_1 + 0x2c);
    }
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  else if ((iVar2 < 5) && (FLOAT_80575b20 <= *(float *)(param_2[0x1c] + 0x54))) {
    if (-1 < *(int *)(param_1 + 0x118)) {
      FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x118));
      *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
    }
    FUN_8010a75c(-0x7fb46260,0x24c3);
    local_44 = param_2[0x54];
    local_48 = 10;
    dVar6 = FUN_8014a130(&local_48,6);
    dVar6 = (double)(float)(dVar6 / (double)FLOAT_80575b24);
    uStack_24 = FUN_801495bc(&local_44);
    uStack_24 = uStack_24 ^ 0x80000000;
    local_28 = 0x43300000;
    dVar6 = (double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                   DOUBLE_80575ae8));
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
    FUN_801c2390((double)FLOAT_80575b28,dVar6,(int *)(param_1 + 0x2c),0,puVar4,param_2,0,0x887);
    fVar1 = *(float *)(param_1 + 0x14) - FLOAT_80575ad8;
    *(float *)(param_1 + 0x114) = FLOAT_80575b2c;
    *(float *)(param_1 + 0x18) = fVar1;
    *(float *)(param_1 + 0x110) = fVar1;
    FUN_801c257c(param_1 + 0x2c);
    local_30 = *(undefined4 *)(param_1 + 0x14);
    local_34 = FLOAT_80575af4;
    local_2c = FLOAT_80575af4;
    local_40 = *(undefined4 *)(param_1 + 0x1c);
    uStack_3c = *(undefined4 *)(param_1 + 0x20);
    local_38 = *(undefined4 *)(param_1 + 0x24);
    FUN_800d783c(0x8c,&local_40,&local_34,(float *)&DAT_804890c8);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  return 1;
}
