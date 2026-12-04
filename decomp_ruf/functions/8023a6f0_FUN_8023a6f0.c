// ===== 8023a6f0 FUN_8023a6f0 =====

void FUN_8023a6f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar2;
  uint uVar1;
  undefined *puVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined **ppuVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = CONCAT31(CONCAT21(CONCAT11(DAT_80576b90,DAT_80576b91),DAT_80576b92),DAT_80576b93);
  bVar2 = FUN_802750cc();
  if (bVar2 == 0) {
    FUN_8022b25c(1);
  }
  else {
    FUN_8022b25c(0);
  }
  uVar1 = FUN_80275618();
  if ((char)uVar1 == '\x02') {
    ppuVar4 = &PTR_DAT_8033ca64;
  }
  else {
    ppuVar4 = &PTR_DAT_8033ca48;
  }
  bVar2 = FUN_802750cc();
  if (bVar2 < 7) {
    bVar2 = FUN_802750cc();
    puVar3 = ppuVar4[bVar2];
  }
  else {
    puVar3 = ppuVar4[1];
  }
  local_18 = 0;
  local_14 = local_10;
  FUN_8022a718(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,&local_18,
               puVar3,in_r6,in_r7,in_r8,in_r9,in_r10);
  return;
}
