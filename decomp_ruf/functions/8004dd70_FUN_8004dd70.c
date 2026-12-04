// ===== 8004dd70 FUN_8004dd70 =====

/* WARNING: Removing unreachable block (ram,0x8004df60) */
/* WARNING: Removing unreachable block (ram,0x8004dd80) */

undefined4 FUN_8004dd70(undefined8 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  short sVar8;
  int iVar6;
  undefined4 uVar7;
  double dVar9;
  
  if (*(int *)(param_3 + 0x5c) == 0) {
    uVar7 = *(undefined4 *)(param_3 + 0x38);
    uVar1 = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_2 + 8) = uVar7;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  else {
    FUN_8004dbb8(param_1,param_2 + 4,*(int *)(param_3 + 0x5c));
  }
  if (*(int *)(param_3 + 0x60) == 0) {
    fVar4 = FLOAT_80572210 * *(float *)(param_3 + 0x2c);
    fVar2 = *(float *)(param_3 + 0x44);
    fVar3 = *(float *)(param_3 + 0x48);
    *(float *)(param_2 + 0x10) = *(float *)(param_3 + 0x40) + *(float *)(param_2 + 4);
    *(float *)(param_2 + 0x14) = fVar2 + *(float *)(param_2 + 8);
    *(float *)(param_2 + 0x18) = fVar3 + *(float *)(param_2 + 0xc);
    *(short *)(param_2 + 0xda) = (short)(int)fVar4;
  }
  else {
    FUN_8004dc34(param_1,param_2,param_3);
    FUN_8004ce78(param_2,1);
  }
  if (*(int *)(param_3 + 0x58) == 0) {
    sVar8 = (short)(int)(FLOAT_80572210 * *(float *)(param_3 + 0x28));
  }
  else {
    iVar6 = FUN_8004db70(*(int *)(param_3 + 0x58));
    sVar8 = (short)iVar6;
  }
  uVar5 = *(uint *)(param_3 + 0x14);
  *(short *)(param_2 + 0xd8) =
       (short)(int)((FLOAT_805721e8 / *(float *)(param_2 + 0xdc)) *
                   (float)((double)(CONCAT44(0x43300000,(int)sVar8) ^ 0x80000000) - DOUBLE_80572200)
                   );
  if ((uVar5 & 2) != 0) {
    uVar7 = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_2 + 0xe4) = uVar7;
  }
  fVar2 = FLOAT_80572218;
  if ((*(uint *)(param_3 + 0x14) & 4) == 0) {
    uVar7 = 0;
  }
  else {
    dVar9 = (double)(CONCAT44(0x43300000,(int)sVar8 / 2) ^ 0x80000000) - DOUBLE_80572200;
    *(float *)(param_2 + 0xdc) =
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_2 + 0xf4)) - DOUBLE_80572208) /
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_2 + 0xf6)) - DOUBLE_80572208);
    dVar9 = FUN_80262be8((double)(fVar2 * (float)dVar9));
    uVar7 = 2;
    *(float *)(param_2 + 0xfc) =
         (*(float *)(param_3 + 0x30) * (float)dVar9) / *(float *)(param_2 + 0xdc);
  }
  return uVar7;
}
