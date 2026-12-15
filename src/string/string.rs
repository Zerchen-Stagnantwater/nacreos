#![no_std]

#[unsafe(no_mangle)]
pub unsafe extern "C" fn strlen(str: *const i8) -> usize {
    let mut len = 0;
    while unsafe { *str.add(len) } != 0 {
        len += 1;
    }
    len
}

#[unsafe(no_mangle)]
pub unsafe extern "C" fn strcmp(left: *const i8, right: *const i8) -> i32 {
    let mut index = 0;
    loop {
        let (left_byte, right_byte) = unsafe { (*left.add(index) as u8, *right.add(index) as u8) };
        if left_byte != right_byte {
            return left_byte as i32 - right_byte as i32;
        }
        if left_byte == 0 {
            return 0;
        }
        index += 1;
    }
}

#[unsafe(no_mangle)]
pub unsafe extern "C" fn strncmp(left: *const i8, right: *const i8, count: usize) -> i32 {
    let mut index = 0;
    while index < count {
        let (left_byte, right_byte) = unsafe { (*left.add(index) as u8, *right.add(index) as u8) };
        if left_byte != right_byte {
            return left_byte as i32 - right_byte as i32;
        }
        if left_byte == 0 {
            return 0;
        }
        index += 1;
    }
    0
}
