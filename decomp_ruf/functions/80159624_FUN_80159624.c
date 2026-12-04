// ===== 80159624 FUN_80159624 =====

/* WARNING: Removing unreachable block (ram,0x801597a8) */
/* WARNING: Removing unreachable block (ram,0x801597a0) */
/* WARNING: Removing unreachable block (ram,0x8015963c) */
/* WARNING: Removing unreachable block (ram,0x80159634) */

void FUN_80159624(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  undefined1 uVar3;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar7;
  double dVar8;
  
  if ((int)(param_1[0xd] << 2 | (uint)param_1[0xd] >> 0x1e) < 0) {
    if (*(int *)(*param_1 + 0x14) == -1) {
      fVar1 = FLOAT_80574960;
    }
    else {
      iVar2 = FUN_8004c670(*(int *)(*param_1 + 0x14),0);
      fVar1 = (float)((double)(CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar2 + 0x14) + 8)) ^
                              0x80000000) - DOUBLE_80574980);
    }
    dVar8 = (double)(float)((double)(CONCAT44(0x43300000,(int)fVar1) ^ 0x80000000) - DOUBLE_80574980
                           );
    if (*(int *)(*param_1 + 0x14) == -1) {
      fVar1 = FLOAT_80574960;
    }
    else {
      iVar2 = FUN_8004c670(*(int *)(*param_1 + 0x14),0);
      fVar1 = (float)((double)(CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar2 + 0x14) + 10)) ^
                              0x80000000) - DOUBLE_80574980);
    }
    dVar7 = (double)(float)((double)(CONCAT44(0x43300000,(int)fVar1) ^ 0x80000000) - DOUBLE_80574980
                           );
    if (param_1[0xc] != 0) {
      dVar8 = (double)(float)(dVar8 * (double)FLOAT_80574964);
    }
    FUN_8015a8fc(*param_1);
    uVar3 = *(undefined1 *)(param_1 + 10);
    if (param_1[0xe] == 0) {
      uVar3 = 0xff;
    }
    dVar6 = -(double)(float)(dVar7 * (double)FLOAT_80574988 - (double)FLOAT_80574970);
    uVar5 = FUN_800a3ae4((double)(float)param_1[6],dVar6,dVar8,dVar7,uVar3);
    uVar4 = extraout_r4;
    iVar2 = FUN_80159860((int)param_1);
    if (((iVar2 == 0) && (-1 < (int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f))) &&
       ((int *)param_1[1] != (int *)0x0)) {
      FUN_8015bb44(uVar5,dVar6,dVar8,dVar7,in_f5,in_f6,in_f7,in_f8,(int *)param_1[1],uVar4,param_3,
                   param_4,param_5,param_6,param_7,param_8);
    }
  }
  return;
}
