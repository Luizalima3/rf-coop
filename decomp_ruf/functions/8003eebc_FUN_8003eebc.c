// ===== 8003eebc FUN_8003eebc =====

void FUN_8003eebc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (((*(char *)(param_1 + 0x2b) != '\0') &&
      (psVar6 = *(short **)(param_2 + 4), psVar6 != (short *)0x0)) && (param_3 != -1)) {
    uVar1 = FUN_800497e4();
    iVar2 = FUN_8004c670(param_3,(int)*psVar6);
    pfVar3 = (float *)FUN_8003ee38();
    uVar4 = FUN_800498e8(iVar2,0,0,1);
    uVar5 = FUN_80049a50(pfVar3,0,1,&DAT_803be688);
    local_18 = *(undefined1 *)(param_1 + 0x28);
    local_17 = *(undefined1 *)(param_1 + 0x29);
    local_16 = *(undefined1 *)(param_1 + 0x2a);
    local_15 = *(undefined1 *)(param_1 + 0x2b);
    FUN_802535e8(0,(uint *)&local_18);
    FUN_80253644(uVar1,0x1c);
    if (uVar1 == 0) {
      FUN_802533f4(0,10,8,0xe,0xf);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar1,0,8,0xe,0xf);
      FUN_80253434(uVar1,7,7,7,0);
    }
    FUN_80253474(uVar1,0,0,0,1,0);
    FUN_802534cc(uVar1,0,0,0,1,0);
    FUN_80253860(uVar1,uVar5,uVar4,4);
  }
  return;
}
