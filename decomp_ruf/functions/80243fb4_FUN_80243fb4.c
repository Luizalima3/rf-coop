// ===== 80243fb4 FUN_80243fb4 =====

void FUN_80243fb4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined *local_18 [2];
  
  puVar3 = DAT_8057184c;
  DAT_80571844 = 0x1e83;
  local_18[0] = FUN_80245264();
  *DAT_8057184c = 0;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)local_18[0];
  DAT_8057184c = DAT_8057184c + 1;
  DAT_80571844 = DAT_80571844 + 0x101e;
  uVar4 = (undefined2)param_1;
  uVar1 = (undefined2)((uint)param_1 >> 0x10);
  if (DAT_80571848 == 1) {
    *DAT_8057184c = 2;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    DAT_80571844 = DAT_80571844 + 0x33d;
  }
  else if (DAT_80571848 < 1) {
    if (-1 < DAT_80571848) {
      *DAT_8057184c = 1;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = uVar1;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = uVar4;
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x2dd;
    }
  }
  else if (DAT_80571848 < 3) {
    *DAT_8057184c = 3;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    DAT_80571844 = DAT_80571844 + 0x39d;
  }
  local_18[0] = (undefined *)FUN_80245ef0();
  *DAT_8057184c = 4;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)local_18[0];
  DAT_8057184c = DAT_8057184c + 1;
  if (DAT_80571848 == 2) {
    FUN_80243878(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 8;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183c;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438c8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438ac(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438e8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243908((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243928((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0xbdc;
    }
    FUN_80243948(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 9;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183a;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243998((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_8024397c(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802439b8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802439d8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802439f8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0xbdc;
    }
  }
  else {
    FUN_80243878(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 5;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183c;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438ac(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x8bb;
    }
    FUN_80243948(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 6;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183a;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_8024397c(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x8bb;
    }
    FUN_80243a18(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 7;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_80571838;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243a4c(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x8bb;
    }
  }
  if (DAT_80571840 != 0) {
    *DAT_8057184c = 10;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 0x8000;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 10;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 0x8038;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 0x9540;
    DAT_8057184c = DAT_8057184c + 1;
    DAT_80571844 = DAT_80571844 + 0x73a;
  }
  *DAT_8057184c = 0xd;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)*param_3 >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)*param_3;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)param_3[1] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)param_3[1];
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)param_3[2] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)param_3[2];
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)param_3[3] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)param_3[3];
  DAT_8057184c = DAT_8057184c + 1;
  DAT_80571844 = DAT_80571844 + 0x199;
  uVar2 = (undefined2)((uint)param_2 >> 0x10);
  if (DAT_80571848 == 2) {
    *DAT_8057184c = 0xc;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = DAT_8057183e;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar2;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = (short)param_2;
    DAT_80571844 = DAT_80571844 + 0x4ab;
  }
  else {
    *DAT_8057184c = 0xb;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = DAT_8057183e;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar2;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = (short)param_2;
    DAT_80571844 = DAT_80571844 + 0x494;
  }
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = 0xe;
  DAT_8057184c = DAT_8057184c + 1;
  DAT_80571844 = DAT_80571844 + 0x1e;
  FUN_80227738((uint)puVar3,0x80);
  return;
}
