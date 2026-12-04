// ===== 8030036c FUN_8030036c =====

/* WARNING: Removing unreachable block (ram,0x803004b0) */
/* WARNING: Removing unreachable block (ram,0x803004a8) */
/* WARNING: Removing unreachable block (ram,0x803004a0) */
/* WARNING: Removing unreachable block (ram,0x80300498) */
/* WARNING: Removing unreachable block (ram,0x80300490) */
/* WARNING: Removing unreachable block (ram,0x80300488) */
/* WARNING: Removing unreachable block (ram,0x80300480) */
/* WARNING: Removing unreachable block (ram,0x803003ac) */
/* WARNING: Removing unreachable block (ram,0x803003a4) */
/* WARNING: Removing unreachable block (ram,0x8030039c) */
/* WARNING: Removing unreachable block (ram,0x80300394) */
/* WARNING: Removing unreachable block (ram,0x8030038c) */
/* WARNING: Removing unreachable block (ram,0x80300384) */
/* WARNING: Removing unreachable block (ram,0x8030037c) */

void FUN_8030036c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  double in_f25;
  double in_f26;
  double dVar5;
  double in_f27;
  double dVar6;
  double in_f28;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float afStack_98 [12];
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  uVar11 = FUN_80255a0c();
  FUN_8023411c((float *)uVar11,param_3,afStack_98);
  dVar4 = FUN_80234440(afStack_98);
  dVar6 = (double)*(float *)((int)((ulonglong)uVar11 >> 0x20) + 0x20);
  dVar5 = (double)((float *)uVar11)[0x12];
  dVar7 = (double)param_4[3];
  dVar8 = (double)param_4[2];
  dVar9 = (double)param_4[1];
  dVar10 = (double)*param_4;
  puVar2 = FUN_802f08cc();
  iVar3 = FUN_802f1090(puVar2);
  fVar1 = FLOAT_80577700;
  if ((iVar3 != 3) && (iVar3 < 3)) {
    if (iVar3 == 0) {
      FUN_803009b8(dVar5,dVar4,dVar6,dVar10,afStack_98,param_5,param_6);
      goto LAB_80300480;
    }
    if (-1 < iVar3) {
      FUN_8030067c(dVar5,dVar4,dVar6,dVar9,dVar8,dVar7,afStack_98,param_5,param_6);
      goto LAB_80300480;
    }
  }
  *param_5 = FLOAT_80577700;
  *param_6 = fVar1;
LAB_80300480:
  FUN_80255a58();
  return;
}
