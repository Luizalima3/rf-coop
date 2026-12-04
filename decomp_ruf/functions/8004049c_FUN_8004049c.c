// ===== 8004049c FUN_8004049c =====

/* WARNING: Removing unreachable block (ram,0x80040700) */
/* WARNING: Removing unreachable block (ram,0x800404ac) */

void FUN_8004049c(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  
  if ((*(ushort *)(param_2 + 0x14) & 0x200) != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    for (iVar1 = 0; iVar1 < *(char *)(param_2 + 0x17); iVar1 = iVar1 + 1) {
      if ((*(int *)(iVar2 + 4) != 0) && (iVar3 = *(int *)(*(int *)(iVar2 + 4) + 8), iVar3 != 0)) {
        if (*(int *)(iVar3 + 0x14) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x14) + 0x14))(param_1,iVar3);
        }
        if (*(int *)(iVar3 + 0x18) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x18) + 0x14))(param_1,iVar3 + 4);
        }
        if (*(int *)(iVar3 + 0x1c) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x1c) + 0x14))(param_1,iVar3 + 8);
        }
        if (*(int *)(iVar3 + 0x20) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x20) + 0x14))(param_1,iVar3 + 0xc);
        }
        if (*(int *)(iVar3 + 0x24) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x24) + 0x14))(param_1,iVar3 + 0x10);
        }
      }
      iVar2 = iVar2 + 0x10;
    }
  }
  if ((*(ushort *)(param_2 + 0x14) & 0x100) != 0) {
    if (*(int *)(param_2 + 0x34) != 0) {
      (**(code **)(*(int *)(param_2 + 0x34) + 0x14))(param_1,&local_38);
      *(undefined1 *)(param_2 + 0x1c) = local_38;
      *(undefined1 *)(param_2 + 0x1d) = local_37;
      *(undefined1 *)(param_2 + 0x1e) = local_36;
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      (**(code **)(*(int *)(param_2 + 0x38) + 0x14))(param_1,&local_3c);
      *(undefined1 *)(param_2 + 0x20) = local_3c;
      *(undefined1 *)(param_2 + 0x21) = local_3b;
      *(undefined1 *)(param_2 + 0x22) = local_3a;
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      (**(code **)(*(int *)(param_2 + 0x40) + 0x14))(param_1,&local_40);
      *(undefined1 *)(param_2 + 0x24) = local_40;
      *(undefined1 *)(param_2 + 0x25) = local_3f;
      *(undefined1 *)(param_2 + 0x26) = local_3e;
    }
    if (*(int *)(param_2 + 0x44) != 0) {
      (**(code **)(*(int *)(param_2 + 0x44) + 0x14))(param_1,&local_44);
      *(undefined1 *)(param_2 + 0x28) = local_44;
      *(undefined1 *)(param_2 + 0x29) = local_43;
      *(undefined1 *)(param_2 + 0x2a) = local_42;
    }
    if (*(int *)(param_2 + 0x3c) != 0) {
      (**(code **)(*(int *)(param_2 + 0x3c) + 0x14))(param_1,&local_48);
      if (local_48 <= FLOAT_80571fb8) {
        if (local_48 < FLOAT_80571fbc) {
          local_48 = FLOAT_80571fbc;
        }
      }
      else {
        local_48 = FLOAT_80571fb8;
      }
      *(char *)(param_2 + 0x23) = (char)(int)(FLOAT_80571fe0 * local_48);
    }
  }
  return;
}
