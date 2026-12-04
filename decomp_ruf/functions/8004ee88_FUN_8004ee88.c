// ===== 8004ee88 FUN_8004ee88 =====

void FUN_8004ee88(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  
  if (param_2 == 0) {
    puVar1 = FUN_802fce20();
    puVar2 = (undefined1 *)FUN_802fceb8((int)puVar1,param_1);
    FUN_802fc528(puVar2,0);
  }
  else if (param_2 == -1) {
    puVar1 = FUN_802fce20();
    puVar2 = (undefined1 *)FUN_802fceb8((int)puVar1,param_1);
    FUN_802fc5e8(puVar2,0);
  }
  return;
}
