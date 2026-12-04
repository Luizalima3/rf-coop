// ===== 801ac5e4 FUN_801ac5e4 =====

void FUN_801ac5e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar11 = FUN_80255a0c();
  piVar4 = (int *)((ulonglong)uVar11 >> 0x20);
  piVar4[0x33e] = 0;
  uVar8 = FUN_801b12e8(0);
  FUN_801e7148(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,(int)uVar11,
               param_11,param_12,param_13);
  piVar4[0x27] = piVar4[0x27] | 0x8000000;
  uVar8 = FUN_8010a6e0(-0x7fb46260);
  uVar8 = FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x40,7);
  uVar8 = FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x41,4);
  uVar8 = FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,9,4);
  FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x47,4);
  iVar5 = FUN_80031be0(piVar4[0x1c],s_BIP02_HEAD_8033b380);
  if (iVar5 != 0) {
    FUN_8007b13c(iVar5,FUN_801aa230);
    *(int **)(iVar5 + 0x60) = piVar4;
  }
  (**(code **)(*piVar4 + 200))(piVar4,piVar4[0x6f]);
  uVar2 = (uint)piVar4[0x75] >> 1;
  piVar4[0x3d9] = (int)FUN_801acd3c;
  piVar4[0x3da] = uVar2;
  piVar4[0x75] = uVar2;
  piVar4[0x76] = uVar2;
  FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  fVar3 = FLOAT_80570928;
  dVar9 = (double)FLOAT_8057092c;
  iVar5 = DAT_805710e0 * 0x6d0;
  dVar7 = (double)FLOAT_80570928;
  bVar1 = DAT_80571341 == '\0';
  dVar10 = (double)((float)(dVar9 / (double)FLOAT_80575ad8) * FLOAT_80575adc);
  *(float *)(&DAT_803d1aa0 + iVar5) = FLOAT_8057092c;
  *(float *)(&DAT_803d1a98 + iVar5) = (float)(dVar10 + dVar7);
  *(float *)(&DAT_803d1a9c + iVar5) = fVar3;
  if (bVar1) {
    DAT_80571348 = &DAT_80371e90;
    iRam8057134c = FUN_801c38ac(&DAT_80571348);
    DAT_80571348 = &DAT_80373150;
    DAT_80571341 = '\x01';
  }
  FUN_801c3608((int)(piVar4 + 0x33f),iRam8057134c);
  uVar8 = FUN_801c2c98(piVar4,0x1e,-0x7fc8e130);
  FUN_801ae394(uVar8,dVar9,dVar10,param_4,param_5,param_6,param_7,param_8,(int)(piVar4 + 0x3dc));
  if (DAT_80571368 == '\0') {
    DAT_804dbe84 = &DAT_80372350;
    DAT_804dbe88 = FUN_801c38ac(&DAT_804dbe84);
    DAT_804dbe84 = &DAT_80372330;
    FUN_800f7080();
    FUN_8006f1b4(&DAT_804dbeb0);
    DAT_804dbeb0 = &DAT_803731e0;
    FUN_802551b8(&DAT_804dbe84,FUN_801aca34,(undefined4 *)&DAT_804dbe48);
    DAT_80571368 = '\x01';
  }
  iVar5 = (&DAT_804dc998)[DAT_804dbe88];
  *(int **)(iVar5 + 0xc) = piVar4 + 0x3dc;
  FUN_801ae4b0(iVar5,(int)(piVar4 + 0x3fe));
  (**(code **)(*piVar4 + 0xc))(piVar4);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_38 = DAT_8033b334;
  local_34 = DAT_8033b338;
  local_30 = DAT_8033b33c;
  iVar5 = FUN_80074e90(1);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(**(code **)(*DAT_804863dc + 0x28))();
    local_2c = *puVar6;
    local_28 = puVar6[1];
    local_24 = puVar6[2];
  }
  if (piVar4[0x54] == 0x7f) {
    piVar4[0x3da] = 0;
    piVar4[0x3d9] = (int)FUN_801ad194;
    FUN_801c1f7c(piVar4 + 0x3c8,1,DAT_804863d8,&local_2c,&local_38);
  }
  else {
    FUN_801c1f7c(piVar4 + 0x3c8,2,piVar4,&local_2c,&local_38);
  }
  FUN_80255a58();
  return;
}
