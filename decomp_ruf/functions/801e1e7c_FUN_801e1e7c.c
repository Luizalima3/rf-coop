// ===== 801e1e7c FUN_801e1e7c =====

/* WARNING: Removing unreachable block (ram,0x801e2174) */
/* WARNING: Removing unreachable block (ram,0x801e216c) */
/* WARNING: Removing unreachable block (ram,0x801e1e94) */
/* WARNING: Removing unreachable block (ram,0x801e1e8c) */

void FUN_801e1e7c(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,2,1,0);
  *(undefined4 *)(*param_1 + 0xd58) = 0;
  FUN_801dc4b4(0x2399,(float *)0x0);
  dVar9 = FUN_801ddb00(param_1,2);
  dVar10 = (double)(float)((double)FLOAT_805762e0 * dVar9);
  puVar4 = (undefined4 *)FUN_801ddae8(param_1);
  FUN_801dda74((double)FLOAT_805762e4,dVar10,param_1,0x5d,puVar4,&DAT_804890c8);
  FUN_801dda74((double)FLOAT_805762e4,dVar10,param_1,0x5d,(undefined4 *)(*param_1 + 0xd3c),
               &DAT_804890c8);
  uStack_34 = FUN_8003c9c8();
  uStack_34 = uStack_34 ^ 0x80000000;
  local_38 = 0x43300000;
  FUN_801dd990((double)(float)(dVar10 / (double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                                       DOUBLE_80576210)),(int)param_1);
  pfVar5 = (float *)FUN_801ddaf4(param_1);
  FUN_801dc4f0(pfVar5);
  local_40 = FLOAT_805761f0;
  local_44 = FLOAT_805761f0;
  local_48 = FLOAT_805761f0;
  pfVar5 = (float *)FUN_801ddaf4(param_1);
  local_48 = *pfVar5;
  local_44 = pfVar5[1] + FLOAT_805762dc;
  local_40 = pfVar5[2];
  FUN_801dda7c((double)FLOAT_80576280,(double)FLOAT_80576220,param_1,200,&local_48);
  dVar9 = (double)FUN_801dc57c(4);
  uVar11 = FUN_801e00fc(*param_1);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar6 != 0) {
    param_1[10] = iVar6;
    if ((*(int **)(iVar6 + 0xfc) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0xfc)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0xfc));
    }
    *(undefined4 *)(iVar6 + 0xfc) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x100) = 0xffffffff;
    fVar2 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x104) = fVar1;
    fVar1 = FLOAT_80576204;
    *(undefined4 *)(iVar6 + 0x100) = 0x72;
    *(float *)(iVar6 + 0x104) = fVar1;
    *(float *)(iVar6 + 0x108) = fVar2;
    *(undefined4 *)(iVar6 + 0x110) = 0;
    *(float *)(iVar6 + 0x10c) = fVar1;
    if ((*(int **)(iVar6 + 0x114) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0x114)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0x114));
    }
    *(undefined4 *)(iVar6 + 0x114) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x118) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x11c) = fVar1;
    fVar2 = FLOAT_80576204;
    *(undefined4 *)(iVar6 + 0x118) = 0xd5;
    *(float *)(iVar6 + 0x11c) = fVar1;
    *(float *)(iVar6 + 0x120) = fVar3;
    *(undefined4 *)(iVar6 + 0x128) = 0;
    *(float *)(iVar6 + 0x124) = fVar2;
    if ((*(int **)(iVar6 + 300) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 300)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 300));
    }
    *(undefined4 *)(iVar6 + 300) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x130) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x134) = fVar1;
    fVar2 = FLOAT_80576204;
    *(undefined4 *)(iVar6 + 0x130) = 0x1d;
    *(float *)(iVar6 + 0x134) = fVar1;
    *(float *)(iVar6 + 0x138) = fVar3;
    *(undefined4 *)(iVar6 + 0x140) = 0;
    *(float *)(iVar6 + 0x13c) = fVar2;
    *(float *)(iVar6 + 8) = local_48;
    *(float *)(iVar6 + 0xc) = local_44;
    *(float *)(iVar6 + 0x10) = local_40;
    uVar8 = FUN_801ddb34();
    *(undefined4 *)(iVar6 + 0x180) = uVar8;
    fVar2 = FLOAT_805762a4;
    *(float *)(iVar6 + 0x184) = FLOAT_805762a8;
    fVar1 = FLOAT_80576298;
    *(float *)(iVar6 + 0x18c) = (float)dVar10;
    *(float *)(iVar6 + 400) = fVar2;
    *(float *)(iVar6 + 0x20) = fVar1;
    *(undefined4 *)(iVar6 + 0x1bc) = 0x23a3;
    *(undefined4 *)(iVar6 + 0x30) = 0x80c5;
    *(float *)(iVar6 + 0x24) = (float)dVar9;
    *(code **)(iVar6 + 0x1b0) = FUN_801e2194;
    *(int *)(iVar6 + 0x1b8) = *param_1;
    FUN_801dc5ac(iVar6,(int *)0x0);
  }
  return;
}
