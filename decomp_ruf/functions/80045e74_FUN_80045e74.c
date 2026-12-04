// ===== 80045e74 FUN_80045e74 =====

/* WARNING: Removing unreachable block (ram,0x80045f80) */
/* WARNING: Switch with 1 destination removed at 0x80045ebc : 7 cases all go to same destination */

undefined4
FUN_80045e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (DAT_80571074 != '\0') {
    FUN_80047138();
  }
  if (DAT_80571074 == '\0') {
    uVar6 = FUN_80004338(0x803c1d7c,0x803c1f40,0x30);
    iVar2 = FUN_8025beb0((uint *)&DAT_803c1d7c,(uint *)&DAT_80335ce0);
    iVar1 = DAT_803c1d9c;
    if (iVar2 == 0) {
      if (DAT_803c1d80 == 0x11000) {
        uVar6 = FUN_80004338(0x803c1dac,(int)&DAT_803c1f40 + DAT_803c1d9c,0x14);
        DAT_803c1de7 = 0;
        uVar5 = iVar1 + 0x803c1f54;
        for (uVar4 = 0; uVar4 < DAT_803c1dac; uVar4 = uVar4 + 1) {
          if ((&DAT_803c1db0)[uVar4] == '\x01') {
            uVar6 = FUN_80004338(0x803c1dcc,uVar5,0x10);
            DAT_803c1de7 = 1;
            uVar5 = uVar5 + 0x10;
          }
          else {
            if ((&DAT_803c1db0)[uVar4] != '\0') {
              return 0;
            }
            uVar6 = FUN_80004338(0x803c1dc0,uVar5,0xc);
            uVar5 = uVar5 + 0xc;
          }
        }
        DAT_803c1de5 = 0;
        DAT_803c1de4 = 0;
        DAT_803c1de6 = 0;
        DAT_803c1df0 = 0;
        DAT_803c1df4 = 0;
        DAT_803c1de0 = 1;
        FUN_80234b88(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)&DAT_803c1d40);
        uVar3 = 0;
      }
      else {
        FUN_80234b88(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)&DAT_803c1d40);
        uVar3 = 0;
      }
    }
    else {
      FUN_80234b88(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_803c1d40);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
