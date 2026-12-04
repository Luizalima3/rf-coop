// ===== 800d8144 FUN_800d8144 =====

void FUN_800d8144(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar15;
  int iStackY_5c;
  uint in_stack_ffffffa8;
  undefined4 auStack_50 [2];
  int aiStack_48 [2];
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar15 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  puVar8 = (undefined4 *)uVar15;
  local_40 = (float)extraout_f1;
  local_3c = (float)extraout_f1;
  local_30 = (float)puVar8[2];
  dVar14 = (double)local_30;
  local_34 = (float)puVar8[1];
  dVar13 = (double)local_34;
  local_38 = *puVar8;
  local_2c = (float)extraout_f1;
  local_28 = (float)extraout_f1;
  local_24 = (float)extraout_f1;
  puVar5 = FUN_80311554();
  puVar6 = FUN_8031f650();
  uVar15 = FUN_8031facc(auStack_50 + -2,(int)puVar6,(&PTR_s_E021_01_80355d60)[iVar4],0);
  if ((in_stack_ffffffa8 != 0) &&
     (puVar7 = (undefined4 *)FUN_800d7c88(), puVar7 != (undefined4 *)0x0)) {
    bVar3 = true;
    bVar2 = true;
    bVar1 = true;
    uVar12 = in_stack_ffffffa8 & 0xff000000;
    iVar9 = 1;
    iVar10 = 1;
    iVar11 = 1;
    if ((uVar12 != 0x80000000) && ((in_stack_ffffffa8 & 0xff800000) != 0x81000000)) {
      iVar11 = 0;
    }
    if ((iVar11 == 0) && ((in_stack_ffffffa8 & 0xf8000000) != 0x90000000)) {
      iVar10 = 0;
    }
    if ((iVar10 == 0) && (uVar12 != 0xc0000000)) {
      iVar9 = 0;
    }
    if ((iVar9 == 0) && ((in_stack_ffffffa8 & 0xff800000) != 0xc1000000)) {
      bVar1 = false;
    }
    if ((!bVar1) && ((in_stack_ffffffa8 & 0xf8000000) != 0xd0000000)) {
      bVar2 = false;
    }
    if ((!bVar2) && ((in_stack_ffffffa8 & 0xffffc000) != 0xe0000000)) {
      bVar3 = false;
    }
    if (!bVar3) {
      FUN_802e41c0(uVar15,dVar13,dVar14,in_f4,in_f5,in_f6,in_f7,in_f8,s_res_emitter_ac_h_803568fc,
                   0x5f,s_NW4R_Pointer_Error_mData___p__is_803568c8,in_stack_ffffffa8,iVar9,iVar10,
                   iVar11,uVar12,in_stack_ffffffa8);
    }
    iVar9 = FUN_80311714(puVar5,in_stack_ffffffa8,0,0);
    FUN_80320fa8(aiStack_48,iVar9);
    iVar9 = FUN_80321010(aiStack_48);
    if (iVar9 != 0) {
      iVar9 = FUN_80321010(aiStack_48);
      FUN_80311200(iVar9,&LAB_800d83ac,&local_40,1);
      iVar9 = FUN_80321010(aiStack_48);
      iVar9 = FUN_803111f8(iVar9);
      *(float *)(iVar9 + 0x9c) = local_2c;
      *(float *)(iVar9 + 0xa0) = local_28;
      *(float *)(iVar9 + 0xa4) = local_24;
      FUN_80313cec();
      iVar9 = FUN_80321010(aiStack_48);
      iVar9 = FUN_803111f8(iVar9);
      *(undefined4 *)(iVar9 + 0x90) = local_38;
      *(float *)(iVar9 + 0x94) = local_34;
      *(float *)(iVar9 + 0x98) = local_30;
      FUN_80313cec();
      FUN_80320f94(auStack_50,aiStack_48);
      FUN_800d83c0(puVar7,auStack_50,iVar4,puVar8);
    }
  }
  FUN_80255a58();
  return;
}
