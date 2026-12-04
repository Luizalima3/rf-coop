extern M2C_UNK fn_8003E448;
extern M2C_UNK fn_8003E764;
extern M2C_UNK fn_8003E97C;
extern M2C_UNK fn_8003EC54;
extern M2C_UNK fn_8003EEBC;
extern M2C_UNK fn_8003F290;
extern M2C_UNK fn_8003F434;
extern M2C_UNK fn_8003F5C8;

M2C_UNK *fn_8003DCB0(u32 arg0) {
    switch (arg0) {
    case 0:
        return &fn_8003E448;
    case 1:
        return &fn_8003E764;
    case 3:
        return &fn_8003E97C;
    case 4:
        return &fn_8003EC54;
    case 5:
        return &fn_8003EEBC;
    case 2:
        return &fn_8003F290;
    case 6:
        return &fn_8003F434;
    case 8:
        return &fn_8003F5C8;
    case 7:
        return NULL;
    default:
        return NULL;
    }
}
