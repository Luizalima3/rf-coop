// ===== 8003bf74 FUN_8003bf74 =====

void FUN_8003bf74(void)

{
  uint uVar1;
  float afStack_48 [18];
  
  uVar1 = FUN_8003bf48();
  if (uVar1 == 1) {
    FUN_802342e8((double)FLOAT_80571f74,(double)FLOAT_80571f78,(double)FLOAT_80571f7c,
                 (double)FLOAT_80571f80,(double)FLOAT_80571f68,(double)FLOAT_80571f84,afStack_48);
  }
  else {
    FUN_802342e8((double)FLOAT_80571f74,(double)FLOAT_80571f78,(double)FLOAT_80571f88,
                 (double)FLOAT_80571f8c,(double)FLOAT_80571f68,(double)FLOAT_80571f84,afStack_48);
  }
  FUN_802543b0(afStack_48,1);
  FUN_8024f870();
  FUN_8024f8a4(4,9,0,4,0);
  FUN_8024f8a4(4,0xb,0,1,0);
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xb,1);
  FUN_80251e90(1);
  FUN_8025016c(0);
  FUN_802539bc(1);
  FUN_80253860(0,0xff,0xff,4);
  FUN_80253360(0,4);
  thunk_FUN_80253ebc(0,0,0,0);
  FUN_80044e3c(1,1,3);
  thunk_FUN_80250e3c(0);
  return;
}
