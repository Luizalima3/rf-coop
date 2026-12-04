// ===== 8003f290 FUN_8003f290 =====

void FUN_8003f290(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint local_18;
  uint local_14;
  
  psVar6 = *(short **)(param_2 + 4);
  if ((psVar6 != (short *)0x0) && (param_3 != -1)) {
    local_14 = *(uint *)(param_1 + 0x28);
    uVar1 = FUN_800497e4();
    iVar2 = FUN_8004c670(param_3,(int)*psVar6);
    pfVar3 = (float *)FUN_8003f06c();
    uVar4 = FUN_800498e8(iVar2,0,0,1);
    uVar5 = FUN_80049a50(pfVar3,0,1,&DAT_803be68c);
    local_18 = local_14;
    FUN_802535e8(0,&local_18);
    FUN_80253644(uVar1,0x1c);
    if (uVar1 == 0) {
      FUN_802533f4(0,0xf,8,0xe,10);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar1,0xf,8,0xe,0);
      FUN_80253434(uVar1,7,7,7,0);
    }
    FUN_80253474(uVar1,0,0,0,1,0);
    FUN_802534cc(uVar1,0,0,0,1,0);
    FUN_80253860(uVar1,uVar5,uVar4,4);
  }
  return;
}
