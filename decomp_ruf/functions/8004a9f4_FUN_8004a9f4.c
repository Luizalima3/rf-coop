// ===== 8004a9f4 FUN_8004a9f4 =====

void FUN_8004a9f4(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar4;
  uint uVar2;
  uint uVar3;
  uint uVar5;
  uint local_18;
  undefined4 local_14;
  
  uVar1 = FUN_80045118();
  local_14 = CONCAT13((char)((uint)uVar1 >> 0x18),
                      CONCAT12((char)((uint)uVar1 >> 0x10),local_14._2_2_));
  local_14._2_2_ = CONCAT11((char)((uint)uVar1 >> 8),(undefined1)local_14);
  uVar4 = FUN_8004514c();
  local_14._2_2_ = CONCAT11(-1 - local_14._2_1_,uVar4);
  local_14 = CONCAT22(CONCAT11(-1 - local_14._0_1_,-1 - local_14._1_1_),local_14._2_2_);
  local_18 = local_14;
  FUN_802535e8(1,&local_18);
  uVar5 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  uVar2 = FUN_80049874(param_1 + 0x198);
  uVar3 = FUN_8004a8c8(param_1);
  FUN_80253644(uVar5,0x1d);
  FUN_802533f4(uVar5,8,0xe,0xc,0xf);
  FUN_80253434(uVar5,7,7,7,0);
  FUN_80253474(uVar5,9,0,0,1,3);
  FUN_802534cc(uVar5,0,0,0,1,0);
  FUN_80253860(uVar5,uVar3,uVar2,0xff);
  uVar2 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_80253644(uVar2,0xd);
  FUN_802533f4(uVar2,0xe,0xf,6,0);
  FUN_80253434(uVar2,7,7,7,0);
  FUN_80253474(uVar2,1,0,0,1,0);
  FUN_802534cc(uVar2,0,0,0,1,0);
  FUN_80253860(uVar2,0xff,0xff,0xff);
  return;
}
