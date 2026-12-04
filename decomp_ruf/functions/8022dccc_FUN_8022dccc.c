// ===== 8022dccc FUN_8022dccc =====

void FUN_8022dccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  ulonglong uVar7;
  char local_38 [4];
  int local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [5];
  undefined1 local_23;
  char local_22;
  
  uVar4 = 0;
  puVar5 = (undefined *)0x2;
  iVar1 = FUN_8000443c((int)local_38,0,2);
  FUN_80273694(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar4,puVar5,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  do {
    cVar3 = FUN_80273734();
  } while (cVar3 == '\x01');
  uVar6 = FUN_802750c0(local_38);
  uVar6 = FUN_802314d4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  uVar7 = FUN_80239944(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802317a0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_28,
               (int)uVar7,puVar5,in_r6,in_r7,in_r8,in_r9,in_r10);
  iVar1 = FUN_80239710(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((local_22 == '\x01') && (uVar2 = FUN_8022eaa0(&local_34), uVar2 != 0)) && (local_34 == 0))
    {
      local_22 = 1;
    }
    else {
      local_22 = 2;
    }
  }
  else {
    local_22 = 3;
  }
  if (local_38[0] == '\x01') {
    local_23 = 5;
  }
  else {
    local_23 = 1;
  }
  FUN_8022ebbc();
  FUN_802316bc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_28);
  FUN_802253dc(auStack_30);
  if (local_38[0] == '\x01') {
    DAT_805714fc = 1;
    FUN_8022eff0();
    FUN_8022d9f0();
    FUN_8022f02c();
    FUN_8022980c();
  }
  else {
    FUN_8022eff0();
    uVar6 = FUN_8022d9f0();
    FUN_80230c00(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
