// ===== 801af5ec FUN_801af5ec =====

/* WARNING: Removing unreachable block (ram,0x801af82c) */
/* WARNING: Removing unreachable block (ram,0x801af5fc) */

undefined4 FUN_801af5ec(int *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  float *pfVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  if (param_2 < 0x29) {
    iVar3 = param_2 / 10 + (param_2 >> 0x1f);
    if (param_2 == (iVar3 - (iVar3 >> 0x1f)) * 10) {
      local_44 = param_1[0x54];
      local_48 = 10;
      dVar8 = FUN_8014a130(&local_48,2);
      dVar9 = (double)(float)(dVar8 / (double)FLOAT_80575b24);
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar5 = FUN_8017748c(dVar8,0xa2,5);
      local_2c = FLOAT_80575af4;
      local_30 = FLOAT_80575af4;
      local_34 = FLOAT_80575af4;
      local_38 = FLOAT_80575af4;
      local_3c = FLOAT_80575af4;
      local_40 = FLOAT_80575af4;
      FUN_801c3208((int)param_1,&local_34);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80234380(&local_34,pfVar6,&local_34);
      FUN_801c2ab8(param_1,&local_40);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_802343a4(&local_40,pfVar6,&local_40);
      bVar2 = false;
      if (((FLOAT_80575af4 == local_40) && (FLOAT_80575af4 == local_3c)) &&
         (FLOAT_80575af4 == local_38)) {
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_802343e4(&local_40,&local_40);
      }
      local_28 = 0x43300000;
      iVar3 = param_2 / 10 + (param_2 >> 0x1f);
      uStack_24 = (iVar3 - (iVar3 >> 0x1f)) + 1U ^ 0x80000000;
      FUN_802343c8((double)(FLOAT_80575b58 *
                           (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80575ae8)),
                   &local_40,&local_40);
      FUN_80234380(&local_34,&local_40,&local_34);
      if (puVar5 != (undefined *)0x0) {
        FUN_801af464((int)puVar5);
        *(float *)(puVar5 + 0x100) = local_34;
        *(float *)(puVar5 + 0x104) = local_30;
        *(float *)(puVar5 + 0x108) = local_2c;
        *(float *)(puVar5 + 8) = local_34;
        *(float *)(puVar5 + 0xc) = local_30;
        *(float *)(puVar5 + 0x10) = local_2c;
        *(undefined4 *)(puVar5 + 0x124) = 0x208047;
        FUN_80177d54((int)puVar5,param_1);
        uVar7 = FUN_80149604(&local_44);
        fVar1 = (float)(dVar9 * (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                               DOUBLE_80575ae8));
        *(float *)(puVar5 + 0x130) = fVar1;
        *(float *)(puVar5 + 0x24) = fVar1;
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
