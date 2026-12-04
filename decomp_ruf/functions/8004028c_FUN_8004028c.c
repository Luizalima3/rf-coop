// ===== 8004028c FUN_8004028c =====

void FUN_8004028c(int param_1)

{
  float *pfVar1;
  double dVar2;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  float afStack_40 [13];
  
  if (DAT_803be698 != '\0') {
    pfVar1 = (float *)FUN_8004ca70();
    dVar2 = (double)FLOAT_80571fd0;
    FUN_80233d04(dVar2,dVar2,dVar2,afStack_40);
    FUN_802337a0(pfVar1,afStack_40,afStack_40);
    FUN_802544f0(afStack_40,0);
    FUN_8003ee7c((int)(short)DAT_803be688);
    local_48 = *(undefined1 *)(param_1 + 0x28);
    local_47 = *(undefined1 *)(param_1 + 0x29);
    local_46 = *(undefined1 *)(param_1 + 0x2a);
    local_45 = *(undefined1 *)(param_1 + 0x2b);
    FUN_8003f208(&local_48,(int)(short)DAT_803be68c);
  }
  FUN_8004b214();
  DAT_803be698 = 0;
  return;
}
