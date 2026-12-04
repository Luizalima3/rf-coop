// ===== 80046024 FUN_80046024 =====

/* WARNING: Removing unreachable block (ram,0x8004611c) */

undefined4 FUN_80046024(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  
  if (DAT_80571040 == 0) {
    uVar1 = 0;
  }
  else if (DAT_803c1de0 == 0) {
    FUN_8000443c(-0x7fc3e240,0,0xc);
    FUN_8000443c(-0x7fc3e234,0,0x10);
    FUN_80004338(0x803c1d7c,param_1,0x30);
    iVar2 = FUN_8025beb0((uint *)&DAT_803c1d7c,(uint *)&DAT_80335ce0);
    if (iVar2 == 0) {
      if (DAT_803c1d80 == 0x11000) {
        uVar5 = param_1 + DAT_803c1d9c;
        FUN_80004338(0x803c1dac,uVar5,0x14);
        uVar5 = uVar5 + 0x14;
        DAT_803c1de7 = 0;
        puVar4 = &DAT_803c1d40;
        for (uVar3 = 0; uVar3 < DAT_803c1dac; uVar3 = uVar3 + 1) {
          if (puVar4[0x70] == '\x01') {
            FUN_80004338(0x803c1dcc,uVar5,0x10);
            DAT_803c1de7 = 1;
            uVar5 = uVar5 + 0x10;
          }
          else {
            if (puVar4[0x70] != '\0') {
              return 0;
            }
            FUN_80004338(0x803c1dc0,uVar5,0xc);
            uVar5 = uVar5 + 0xc;
          }
          puVar4 = puVar4 + 1;
        }
        DAT_803c1de5 = 0;
        uVar1 = 1;
        DAT_803c1de4 = 0;
        DAT_803c1de6 = 0;
        DAT_803c1df0 = 1;
        DAT_803c1de0 = 1;
        DAT_803c1df4 = param_1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
