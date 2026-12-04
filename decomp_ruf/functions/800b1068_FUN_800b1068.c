// ===== 800b1068 FUN_800b1068 =====

void FUN_800b1068(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 uVar9;
  double dVar10;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  uint uStack_1c;
  
  if (((int *)param_1[0x369] != (int *)0x0) &&
     (iVar4 = (**(code **)(*(int *)param_1[0x369] + 0x20))(), iVar4 != 0)) {
    local_a0 = *param_3;
    local_9c = param_3[1];
    local_78 = FLOAT_80572bf8;
    local_98 = param_3[2];
    local_7c = FLOAT_80572bf8;
    local_80 = FLOAT_80572bf8;
    local_40 = FLOAT_80572bf8;
    local_44 = FLOAT_80572bf8;
    local_48 = FLOAT_80572bf8;
    local_88 = 0;
    local_74 = DAT_804890c8;
    local_70 = DAT_804890cc;
    local_6c = DAT_804890d0;
    local_54 = DAT_804890c8;
    local_50 = DAT_804890cc;
    local_4c = DAT_804890d0;
    local_2c = 0;
    local_28 = 0;
    local_84 = FLOAT_80572c38;
    local_30 = FLOAT_80572bf8;
    local_34 = FLOAT_80572bf8;
    local_38 = FLOAT_80572bf8;
    local_3c = FLOAT_80572bf8;
    local_5c = FLOAT_80572bf8;
    local_60 = FLOAT_80572bf8;
    local_64 = FLOAT_80572bf8;
    local_68 = FLOAT_80572bf8;
    local_94 = (float)param_1[0x33d];
    local_90 = param_1[0x33e];
    local_8c = param_1[0x33f];
    local_24 = param_1;
    iVar4 = FUN_8008c458(&DAT_8046d8c8,&local_88,&local_94,&local_a0,0,0xffff);
    if (iVar4 == 0) {
      piVar8 = (int *)param_1[0x369];
      local_a4 = (**(code **)(*param_1 + 0x19c))(param_1);
      iVar4 = FUN_80169d68(piVar8,(int)param_1);
      local_a8 = FUN_8014967c(&local_a4,iVar4);
      iVar4 = (**(code **)(*param_1 + 0x140))(param_1);
      uVar9 = 3;
      if (iVar4 != 0) {
        uVar9 = 2;
      }
      dVar10 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar5 = FUN_8017748c(dVar10,param_2,uVar9);
      if (puVar5 != (undefined *)0x0) {
        uVar6 = FUN_8014a298(&local_a8);
        uVar9 = FUN_801548c4((int)(param_1 + 0xdb));
        *(undefined4 *)(puVar5 + 0x1a0) = uVar9;
        fVar1 = *param_3;
        *(uint *)(puVar5 + 0x124) = uVar6;
        fVar2 = param_3[1];
        *(float *)(puVar5 + 0x100) = fVar1;
        fVar3 = param_3[2];
        *(float *)(puVar5 + 0x104) = fVar2;
        *(float *)(puVar5 + 0x108) = fVar3;
        *(float *)(puVar5 + 8) = fVar1;
        *(float *)(puVar5 + 0xc) = fVar2;
        *(float *)(puVar5 + 0x10) = fVar3;
        FUN_80177d54((int)puVar5,param_1);
        if ((uVar6 & 0x8000) == 0) {
          uStack_1c = (**(code **)(*param_1 + 0x120))(param_1);
          uStack_1c = uStack_1c ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572c08);
          *(float *)(puVar5 + 0x130) = fVar1;
          *(float *)(puVar5 + 0x24) = fVar1;
        }
        else {
          uStack_1c = (**(code **)(*param_1 + 0x128))(param_1);
          uStack_1c = uStack_1c ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572c08);
          *(float *)(puVar5 + 0x130) = fVar1;
          *(float *)(puVar5 + 0x24) = fVar1;
        }
        local_20 = 0x43300000;
        uVar7 = (**(code **)(*param_1 + 0x100))(param_1);
        puVar5[0x28] = uVar7;
        uVar7 = (**(code **)(*param_1 + 0x108))(param_1);
        puVar5[0x29] = uVar7;
        uVar7 = (**(code **)(*param_1 + 0x110))(param_1);
        puVar5[0x2a] = uVar7;
        uVar7 = (**(code **)(*param_1 + 0x118))(param_1);
        puVar5[0x2b] = uVar7;
      }
    }
  }
  return;
}
