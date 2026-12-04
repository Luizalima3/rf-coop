// ===== 80232290 FUN_80232290 =====

bool FUN_80232290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 auStack_e0 [8];
  int aiStack_c0 [46];
  
  bVar1 = false;
  iVar2 = FUN_80270e54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__shared2_expired_80386c40,0x3f,0);
  if (((iVar2 == 0) || (iVar2 == -6)) &&
     (iVar2 = FUN_80271af0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__shared2_expired_80386c40,aiStack_c0,2,in_r6,in_r7,in_r8,in_r9,in_r10),
     iVar2 == 0)) {
    bVar1 = true;
    iVar2 = FUN_802de0e8();
    if (iVar2 == 0) {
      FUN_8000443c((int)auStack_e0,0,0x20);
      iVar2 = FUN_802de670(auStack_e0);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_80271228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               aiStack_c0,(uint)auStack_e0,0x20), -1 < iVar2)) {
        if (iVar2 == 0x20) {
          iVar2 = 0;
        }
        else {
          iVar2 = -8;
        }
      }
    }
  }
  if (bVar1) {
    FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_c0);
  }
  return iVar2 == 0;
}
