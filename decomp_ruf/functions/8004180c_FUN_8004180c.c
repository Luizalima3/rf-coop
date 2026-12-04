// ===== 8004180c FUN_8004180c =====

undefined4 FUN_8004180c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_80047034();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_800481f8(DAT_8034f7f4);
    puVar2 = (undefined4 *)FUN_80041170();
    if (DAT_8034f810 == 0) {
      FUN_8004895c(*puVar2,puVar2[1],puVar2[2],(int)DAT_8034f848,(int)DAT_8034f84a,(int)DAT_8034f84c
                   ,(int)DAT_8034f84e,(int)DAT_8034f850,DAT_8034f852,DAT_8034f854);
    }
    else {
      FUN_80048710(*puVar2,puVar2[1],puVar2[2],(int)DAT_8034f848,(int)DAT_8034f84a,(int)DAT_8034f84c
                   ,(int)DAT_8034f84e,(int)DAT_8034f850,DAT_8034f852,DAT_8034f854);
    }
    FUN_800480e0();
    FUN_800471a0();
    FUN_80253f64(1,3,1);
    FUN_80253f0c(1);
    FUN_8003abc0();
    uVar3 = 1;
  }
  return uVar3;
}
