// ===== 8004abd8 FUN_8004abd8 =====

void FUN_8004abd8(int param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_58;
  uint local_54;
  float afStack_50 [15];
  
  local_54 = FUN_80045118();
  iVar4 = *(int *)(param_1 + 500);
  pfVar1 = (float *)FUN_8004ca64();
  FUN_80253720(1,0,3,2,3);
  FUN_80253720(2,3,1,2,3);
  uVar5 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_802337a0((float *)(param_1 + 0x164),pfVar1,afStack_50);
  uVar2 = FUN_80049874(iVar4);
  uVar3 = FUN_800499e4(afStack_50,0,0);
  FUN_802533f4(uVar5,0xf,0xf,0xf,8);
  FUN_80253434(uVar5,7,7,7,0);
  FUN_80253474(uVar5,0,0,0,1,3);
  FUN_802534cc(uVar5,0,0,0,1,3);
  FUN_80253860(uVar5,uVar3,uVar2,0xff);
  FUN_802536e4(uVar5,0,1);
  uVar5 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  local_58 = local_54;
  FUN_802535e8(1,&local_58);
  FUN_80253644(uVar5,0xd);
  uVar2 = FUN_80049874(param_1 + 0x198);
  uVar3 = FUN_8004a8c8(param_1);
  FUN_802533f4(uVar5,6,8,0xe,0xf);
  FUN_80253434(uVar5,7,7,7,0);
  FUN_80253474(uVar5,10,0,0,0,3);
  FUN_802534cc(uVar5,0,0,0,1,3);
  FUN_80253860(uVar5,uVar3,uVar2,0xff);
  FUN_802536e4(uVar5,0,2);
  uVar2 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_802533f4(uVar2,0,0xf,6,0xf);
  FUN_80253434(uVar2,7,7,7,0);
  FUN_80253474(uVar2,0,0,0,1,0);
  FUN_802534cc(uVar2,0,0,0,1,0);
  FUN_80253860(uVar2,0xff,0xff,4);
  DAT_803c624c = 1;
  return;
}
