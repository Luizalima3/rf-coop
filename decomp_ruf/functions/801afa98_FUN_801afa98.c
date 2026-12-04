// ===== 801afa98 FUN_801afa98 =====

/* WARNING: Removing unreachable block (ram,0x801afba0) */
/* WARNING: Removing unreachable block (ram,0x801afaa8) */

undefined4 FUN_801afa98(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  int local_28;
  int local_24 [3];
  
  local_24[0] = param_1[0x54];
  local_28 = 10;
  dVar7 = FUN_8014a130(&local_28,4);
  dVar8 = (double)(float)(dVar7 / (double)FLOAT_80575b24);
  dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar5 = FUN_8017748c(dVar7,0xa0,5);
  if (puVar5 != (undefined *)0x0) {
    FUN_801af464((int)puVar5);
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    uVar2 = *puVar6;
    *(undefined4 *)(puVar5 + 0x100) = uVar2;
    uVar3 = puVar6[1];
    *(undefined4 *)(puVar5 + 0x104) = uVar3;
    uVar4 = puVar6[2];
    *(undefined4 *)(puVar5 + 0x108) = uVar4;
    *(undefined4 *)(puVar5 + 8) = uVar2;
    *(undefined4 *)(puVar5 + 0xc) = uVar3;
    *(undefined4 *)(puVar5 + 0x10) = uVar4;
    *(undefined4 *)(puVar5 + 0x124) = 0x408047;
    FUN_80177d54((int)puVar5,param_1);
    local_24[2] = FUN_80149604(local_24);
    local_24[2] = local_24[2] ^ 0x80000000;
    local_24[1] = 0x43300000;
    fVar1 = (float)(dVar8 * (double)(float)((double)CONCAT44(0x43300000,local_24[2]) -
                                           DOUBLE_80575ae8));
    *(float *)(puVar5 + 0x130) = fVar1;
    *(float *)(puVar5 + 0x24) = fVar1;
    FUN_8010a75c(-0x7fb46260,0x24cf);
  }
  return 0;
}
