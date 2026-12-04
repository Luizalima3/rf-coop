// ===== 8003ec54 FUN_8003ec54 =====

void FUN_8003ec54(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  if ((uint)*(byte *)(param_1 + 0x29) +
      (uint)*(byte *)(param_1 + 0x2a) + (uint)*(byte *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_800497e4();
    psVar6 = *(short **)(param_2 + 4);
    if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
      local_28 = *(undefined1 *)(param_1 + 0x28);
      local_27 = *(undefined1 *)(param_1 + 0x29);
      local_26 = *(undefined1 *)(param_1 + 0x2a);
      local_25 = *(undefined1 *)(param_1 + 0x2b);
      FUN_8003e144(uVar1,&local_28);
      FUN_80253860(uVar1,0xff,0xff,4);
    }
    else {
      iVar2 = FUN_8004c670(param_3,(int)*psVar6);
      if (*(int *)(psVar6 + 4) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
      }
      uVar4 = FUN_800498e8(iVar2,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                           (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
      if (DAT_80571000 == (code *)0x0) {
        iVar2 = *(int *)(psVar6 + 2);
        if (iVar2 == 1) {
          uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,1,4,*(undefined4 *)(psVar6 + 0xe));
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          uVar5 = FUN_800499e4(pfVar3,1,4);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = (*DAT_80571000)(psVar6,pfVar3,1,4,DAT_80571004);
      }
      local_24 = *(undefined1 *)(param_1 + 0x28);
      local_23 = *(undefined1 *)(param_1 + 0x29);
      local_22 = *(undefined1 *)(param_1 + 0x2a);
      local_21 = *(undefined1 *)(param_1 + 0x2b);
      FUN_8003e248(uVar1,&local_24);
      FUN_80253860(uVar1,uVar5,uVar4,5);
    }
  }
  return;
}
