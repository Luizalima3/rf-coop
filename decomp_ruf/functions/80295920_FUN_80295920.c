// ===== 80295920 FUN_80295920 =====

/* WARNING: Removing unreachable block (ram,0x80295a68) */
/* WARNING: Removing unreachable block (ram,0x80295964) */

undefined *
FUN_80295920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined *param_9)

{
  code *pcVar1;
  bool bVar3;
  int *piVar2;
  undefined *puVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  
  pcVar1 = DAT_8053df00;
  if (*(int *)(param_9 + 0x10) == 1) {
    puVar4 = &DAT_8053d958;
    if (DAT_8053dfa6 == 2) {
      if (DAT_8053dfa7 == '\x01') {
        DAT_8053dfa6 = 0;
        DAT_8053dfa7 = '\x05';
        FUN_8028d220((int *)&DAT_8053decc,1,4);
        bVar3 = FUN_802a0fb0();
        param_9 = (undefined *)(uint)bVar3;
      }
      else {
        DAT_8053dfa7 = DAT_8053dfa7 + -1;
        FUN_8028d220((int *)&DAT_8053decc,1,1);
        piVar2 = FUN_8028a274(2);
        param_9 = (undefined *)0x0;
        if (piVar2 != (int *)0x0) {
          param_9 = (undefined *)FUN_802a1b28((undefined2 *)piVar2);
        }
      }
    }
    else if (DAT_8053dfa6 < 2) {
      if (DAT_8053dfa6 == 0) {
        DAT_8053dfa6 = 0;
        DAT_8053dfa7 = '\x05';
        FUN_8028d220((int *)&DAT_8053decc,1,4);
        bVar3 = FUN_802a0fb0();
        param_9 = (undefined *)(uint)bVar3;
      }
      else {
        DAT_8053dfa6 = 2;
        DAT_8053dfa7 = '\x04';
        FUN_8028d220((int *)&DAT_8053decc,1,1);
        piVar2 = FUN_8028a274(2);
        if (piVar2 != (int *)0x0) {
          FUN_802a1b28((undefined2 *)piVar2);
        }
        uVar5 = FUN_80004338(0x8053dfa0,0x8053dfa0,3);
        if (((DAT_8053dfa6 != 0) && (DAT_8053dfa6 != 1)) &&
           (piVar2 = FUN_8028a274(2), piVar2 != (int *)0x0)) {
          uVar5 = FUN_802a1824((undefined2 *)piVar2,&DAT_8053dfa0);
        }
        if (((DAT_8053dfa6 != 0) && (DAT_8053dfa6 != 1)) &&
           (piVar2 = FUN_8028a274(2), piVar2 != (int *)0x0)) {
          uVar5 = FUN_802a150c((undefined2 *)piVar2,-0x7fac26a8);
        }
        param_9 = (undefined *)
                  FUN_8029a718(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (uint)DAT_8053d978,0x8053d97a,(uint)DAT_8053d979,puVar4,in_r7,in_r8,
                               in_r9,in_r10);
      }
    }
    else if (DAT_8053dfa6 < 4) {
      if (DAT_8053dfa7 == '\x01') {
        DAT_8053dfa6 = 0;
        DAT_8053dfa7 = '\x05';
        FUN_8028d220((int *)&DAT_8053decc,1,4);
        bVar3 = FUN_802a0fb0();
        param_9 = (undefined *)(uint)bVar3;
      }
      else {
        DAT_8053dfa7 = DAT_8053dfa7 + -1;
        FUN_8028d220((int *)&DAT_8053decc,1,1);
        FUN_802a1a6c();
        FUN_802a1b50();
        param_9 = (undefined *)FUN_80298e74();
      }
    }
  }
  else if (*(int *)(param_9 + 0x10) == 2) {
    param_9 = &DAT_8053d958;
    bVar3 = DAT_8053df00 != (code *)0x0;
    DAT_8053df00 = (code *)0x0;
    if (bVar3) {
      param_9 = (undefined *)(*pcVar1)(0);
    }
  }
  return param_9;
}
