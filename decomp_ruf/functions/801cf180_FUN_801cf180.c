// ===== 801cf180 FUN_801cf180 =====

/* WARNING: Removing unreachable block (ram,0x801cf320) */
/* WARNING: Removing unreachable block (ram,0x801cf318) */
/* WARNING: Removing unreachable block (ram,0x801cf198) */
/* WARNING: Removing unreachable block (ram,0x801cf190) */

void FUN_801cf180(double param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 uVar8;
  double dVar9;
  undefined8 local_38;
  
  dVar9 = (double)(float)param_2[0x361];
  uVar6 = (**(code **)(*param_2 + 0x128))();
  local_38 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
  dVar9 = (double)((float)(local_38 - DOUBLE_80575ec0) * (float)((double)FLOAT_80575f20 * dVar9));
  puVar7 = FUN_8017748c((double)FLOAT_80575ea8,-1,1);
  if (puVar7 != (undefined *)0x0) {
    *(undefined4 *)(puVar7 + 0x124) = 0x2208005;
    fVar5 = FLOAT_80575ea8;
    uVar2 = *param_3;
    *(undefined4 *)(puVar7 + 0x100) = uVar2;
    uVar3 = param_3[1];
    *(undefined4 *)(puVar7 + 0x104) = uVar3;
    uVar4 = param_3[2];
    *(undefined4 *)(puVar7 + 0x108) = uVar4;
    *(undefined4 *)(puVar7 + 8) = uVar2;
    *(undefined4 *)(puVar7 + 0xc) = uVar3;
    *(undefined4 *)(puVar7 + 0x10) = uVar4;
    *(int *)(puVar7 + 0x14c) = param_2[0x34e];
    bVar1 = puVar7[0x1a4];
    *(undefined4 *)(puVar7 + 0x160) = 0x6a;
    *(undefined4 *)(puVar7 + 0x150) = 0xfc0;
    puVar7[0x1a4] = bVar1 & 0xbf | 0xa0;
    *(float *)(puVar7 + 0x128) = fVar5;
    *(float *)(puVar7 + 300) = fVar5;
    *(int *)(puVar7 + 0x134) = param_2[0x36a];
    *(int *)(puVar7 + 0x148) = (int)param_1;
    puVar7[0x1a4] = bVar1 & 0xbf | 0xb0;
    FUN_80177d54((int)puVar7,(int *)0x0);
    *(uint *)(puVar7 + 100) = *(uint *)(puVar7 + 100) | 0x20000000;
    *(float *)(puVar7 + 0x130) = (float)dVar9;
    *(float *)(puVar7 + 0x24) = (float)dVar9;
    uVar8 = (**(code **)(*param_2 + 0x100))(param_2);
    puVar7[0x28] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x108))(param_2);
    puVar7[0x29] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x110))(param_2);
    puVar7[0x2a] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x118))(param_2);
    puVar7[0x2b] = uVar8;
    *(float *)(puVar7 + 0x174) = FLOAT_80575ea8;
  }
  return;
}
