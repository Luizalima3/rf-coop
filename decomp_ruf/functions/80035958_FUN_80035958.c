// ===== 80035958 FUN_80035958 =====

/* WARNING: Removing unreachable block (ram,0x80035acc) */
/* WARNING: Removing unreachable block (ram,0x80035ac4) */
/* WARNING: Removing unreachable block (ram,0x80035970) */
/* WARNING: Removing unreachable block (ram,0x80035968) */

void FUN_80035958(int param_1,undefined1 param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  
  iVar1 = FUN_8004c670(param_1,0);
  FUN_80252494((uint *)(iVar1 + 0x20),0,0);
  FUN_802524b0((uint *)(iVar1 + 0x20),0,0);
  FUN_8004b358(iVar1,(float *)0x0,0);
  FUN_8004ca7c(1);
  local_38 = DAT_80571ea8;
  dVar3 = (double)FLOAT_80571eac;
  local_37 = DAT_80571ea9;
  dVar2 = (double)FLOAT_80571eb0;
  local_36 = DAT_80571eaa;
  local_35 = param_2;
  FUN_8004cd5c(0x101);
  FUN_8003d05c(&local_38,&local_38,0x101);
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = DAT_803a3e8c;
  DAT_cc008000 = DAT_803a3e90;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = (float)((double)DAT_803a3e8c + dVar2);
  DAT_cc008000 = DAT_803a3e90;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eb4;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = DAT_803a3e8c;
  DAT_cc008000 = (float)((double)DAT_803a3e90 + dVar2);
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = FLOAT_80571eb4;
  DAT_cc008000 = (float)((double)DAT_803a3e8c + dVar2);
  DAT_cc008000 = (float)((double)DAT_803a3e90 + dVar2);
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eb4;
  DAT_cc008000 = FLOAT_80571eb4;
  FUN_8004ca7c(0);
  return;
}
