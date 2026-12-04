// ===== 800508bc FUN_800508bc =====

void FUN_800508bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80037834(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)((int)DAT_805710a8 + 0x3c));
  *(undefined4 *)((int)DAT_805710a8 + 0x58) = 0;
  pcVar6 = *(code **)((int)DAT_805710a8 + 0x40);
  uVar5 = *(undefined4 *)((int)DAT_805710a8 + 0x44);
  if (DAT_803c8664 == 0) {
    DAT_805710a4 = 0;
    DAT_805710a8 = (undefined4 *)0x0;
    FUN_8007ae84(&DAT_803c865c);
  }
  else {
    puVar2 = (undefined4 *)FUN_8007b09c(&DAT_803c865c);
    puVar3 = FUN_80037648(puVar2 + 1,1,puVar2[0xe]);
    puVar2[0xf] = puVar3;
    DAT_805710a8 = puVar2;
    *puVar2 = 0;
    DAT_805710a4 = 0;
    FUN_80037804(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2[0xf]);
  }
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(uVar5);
  }
  uVar1 = DAT_80571124;
  if (DAT_805710a4 == 0) {
    uVar4 = FUN_8003c20c();
    DAT_80571124 = uVar1 & (int)(-uVar4 | uVar4) >> 0x1f;
    FUN_80035b6c((-DAT_80571124 | DAT_80571124) >> 0x1f);
  }
  return;
}
