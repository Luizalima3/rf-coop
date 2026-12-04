// ===== 8015371c FUN_8015371c =====

/* WARNING: Removing unreachable block (ram,0x80153920) */
/* WARNING: Removing unreachable block (ram,0x80153918) */
/* WARNING: Removing unreachable block (ram,0x80153910) */
/* WARNING: Removing unreachable block (ram,0x80153908) */
/* WARNING: Removing unreachable block (ram,0x80153744) */
/* WARNING: Removing unreachable block (ram,0x8015373c) */
/* WARNING: Removing unreachable block (ram,0x80153734) */
/* WARNING: Removing unreachable block (ram,0x8015372c) */

void FUN_8015371c(undefined4 param_1,undefined4 param_2,float *param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double in_f28;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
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
  uVar11 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  puVar3 = FUN_8004d970();
  uStack_64 = (uint)*(ushort *)(puVar3 + 0x3d);
  uStack_5c = (uint)*(ushort *)((int)puVar3 + 0xf6);
  dVar10 = (double)(float)((double)CONCAT44(local_68,(uint)*(ushort *)(puVar3 + 0x3c)) -
                          DOUBLE_805748b8);
  dVar9 = (double)(float)((double)CONCAT44(local_60,(uint)*(ushort *)((int)puVar3 + 0xf2)) -
                         DOUBLE_805748b8);
  dVar8 = (double)(float)((double)FLOAT_805748a8 *
                          (double)(float)((double)CONCAT44(local_68,uStack_64) - DOUBLE_805748b8) +
                         dVar10);
  dVar7 = (double)(float)((double)FLOAT_805748a8 *
                          (double)(float)((double)CONCAT44(local_60,uStack_5c) - DOUBLE_805748b8) +
                         dVar9);
  FUN_8004d9bc(&local_78,puVar3,param_3);
  if ((local_70 <= FLOAT_805748a4) && (FLOAT_805748a0 <= local_70)) {
    thunk_FUN_80262c78((double)((float)(dVar10 - dVar8) * (float)(dVar10 - dVar8) +
                               (float)(dVar9 - dVar7) * (float)(dVar9 - dVar7)));
    dVar9 = (double)(float)(dVar7 - (double)local_74);
    dVar7 = (double)(float)(dVar8 - (double)local_78);
    thunk_FUN_80262c78((double)(float)(dVar7 * dVar7 + (double)(float)(dVar9 * dVar9)));
    uStack_64 = *(uint *)(iVar2 + 8);
    fVar1 = FLOAT_805748a4 / (float)((double)CONCAT44(local_68,uStack_64) - DOUBLE_805748b8);
    dVar7 = (double)((float)((double)FLOAT_805748ac * dVar7) * fVar1);
    dVar8 = (double)((float)((double)FLOAT_805748ac * dVar9) * fVar1);
    FUN_8004ca7c(1);
    FUN_80044da4(2);
    iVar6 = 0;
    for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 8); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(iVar2 + 0xc) + iVar6;
      if (*(char *)(iVar6 + *(int *)(iVar2 + 0xc)) == '\x01') {
        local_84 = (float)(dVar7 * (double)*(float *)(iVar4 + 0xc) + (double)local_78);
        local_88 = *param_4;
        local_87 = param_4[1];
        local_86 = param_4[2];
        local_85 = param_4[3];
        local_80 = (float)(dVar8 * (double)*(float *)(iVar4 + 0xc) + (double)local_74);
        local_7c = local_70;
        FUN_80153524(iVar4,(int)uVar11,&local_84,(float *)&local_88);
      }
      iVar6 = iVar6 + 0x14;
    }
    FUN_80044e3c(1,1,3);
    FUN_80044da4(1);
    FUN_8004ca7c(0);
  }
  FUN_80255a58();
  return;
}
